#include <iostream>
#include <string>

class WeatherTool {
public: 
    double toFahrenheit(double celcius) {
    return celcius * 9.0 / 5.0 + 32;
}

    std::string describe(double fahrenheit) {
        if (fahrenheit >= 85) return "Hot";
        if (fahrenheit <= 50) return "Cold";
        return "Mild";
    }
};

int main() {
    double celcius;
    std::cin >> celcius;
    
    WeatherTool tool;
    double f = tool.toFahrenheit(celcius);
    std::string label = tool.describe(f);
    
    std::cout << "Fahrenheit: " << f << " (" << label << ")" << std::endl;
    return 0;
}