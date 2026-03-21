#include "converter.h"

QString Converter::normalize(QString unit)
{
    unit = unit.toLower().trimmed();

    // LENGTH
    if (unit.contains("kilometer") || unit.contains("km")) return "km";
    if (unit.contains("centimeter") || unit.contains("cm")) return "cm";
    if (unit.contains("millimeter") || unit.contains("mm")) return "mm";
    if (unit.contains("mile") || unit.contains("mi")) return "mile";
    if (unit.contains("feet") || unit.contains("ft")) return "ft";
    if (unit.contains("inch") || unit.contains("in")) return "in";
    if (unit.contains("meter") || unit == "m") return "m";

    // MASS
    if (unit.contains("kilogram") || unit.contains("kg")) return "kg";
    if (unit.contains("milligram") || unit.contains("mg")) return "mg";
    if (unit.contains("gram") || unit == "g") return "g";
    if (unit.contains("ton") || unit.contains("t")) return "t";
    if (unit.contains("pound") || unit.contains("lb")) return "lb";
    if (unit.contains("ounce") || unit.contains("oz")) return "oz";

    // TEMPERATURE
    if (unit.contains("celsius") || unit.contains("°c")) return "c";
    if (unit.contains("fahrenheit") || unit.contains("°f")) return "f";
    if (unit.contains("kelvin")) return "k";

    return unit;
}

double Converter::lengthToMeters(double value, QString unit)
{
    unit = normalize(unit);

    if (unit == "km") return value * 1000.0;
    if (unit == "cm") return value / 100.0;
    if (unit == "mm") return value / 1000.0;
    if (unit == "mile") return value * 1609.344;
    if (unit == "ft") return value * 0.3048;
    if (unit == "in") return value * 0.0254;

    return value;
}

double Converter::metersToLength(double value, QString unit)
{
    unit = normalize(unit);

    if (unit == "km") return value / 1000.0;
    if (unit == "cm") return value * 100.0;
    if (unit == "mm") return value * 1000.0;
    if (unit == "mile") return value / 1609.344;
    if (unit == "ft") return value / 0.3048;
    if (unit == "in") return value / 0.0254;

    return value;
}

double Converter::massToKg(double value, QString unit)
{
    unit = normalize(unit);

    if (unit == "g") return value / 1000.0;
    if (unit == "mg") return value / 1000000.0;
    if (unit == "t") return value * 1000.0;
    if (unit == "lb") return value * 0.453592;
    if (unit == "oz") return value * 0.0283495;

    return value;
}

double Converter::kgToMass(double value, QString unit)
{
    unit = normalize(unit);

    if (unit == "g") return value * 1000.0;
    if (unit == "mg") return value * 1000000.0;
    if (unit == "t") return value / 1000.0;
    if (unit == "lb") return value / 0.453592;
    if (unit == "oz") return value / 0.0283495;

    return value;
}

double Converter::toKelvin(double value, QString unit)
{
    unit = normalize(unit);

    if (unit == "c") return value + 273.15;
    if (unit == "f") return (value - 32) * 5.0/9.0 + 273.15;

    return value;
}

double Converter::fromKelvin(double value, QString unit)
{
    unit = normalize(unit);

    if (unit == "c") return value - 273.15;
    if (unit == "f") return (value - 273.15) * 9.0/5.0 + 32;

    return value;
}


double Converter::convert(double value, QString from, QString to, Mode mode)
{
    from = normalize(from);
    to = normalize(to);

    if (from == to)
        return value;

    switch (mode)
    {
    case Mode::Length:
        return metersToLength(lengthToMeters(value, from), to);

    case Mode::Mass:
        return kgToMass(massToKg(value, from), to);

    case Mode::Temperature:
        return fromKelvin(toKelvin(value, from), to);
    }

    return value;
}
