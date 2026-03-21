#ifndef CONVERTER_H
#define CONVERTER_H

#include <QString>

class Converter
{
public:
    enum class Mode {
        Length,
        Mass,
        Temperature
    };

    static double convert(double value, QString from, QString to, Mode mode);

private:
    // Length
    static double lengthToMeters(double value, QString unit);
    static double metersToLength(double value, QString unit);

    // Mass
    static double massToKg(double value, QString unit);
    static double kgToMass(double value, QString unit);

    // Temperature
    static double toKelvin(double value, QString unit);
    static double fromKelvin(double value, QString unit);

    static QString normalize(QString unit);
};

#endif // CONVERTER_H
