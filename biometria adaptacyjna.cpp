// biometria adaptacyjna
#pragma once

struct BiometricsState
{
    float breatheRate;
    float jointPainLevel;
    float bodyTemp;
    float voiceSignature;
    float eyesSignature
};

class BiometricSensor read()
{
    public: 
    virtual BiometricState read() = 0;
    virtual ~BiometricSensor() = default;

};

// breathe sensor
#pragma once
class BreatheSensor : public BreatheSensor
{
    public:
    BiometricState read() override{ BiometricState s{};
s.BreatheRate = 15.0f;
return s;
}
}
// joint Pain 
#pragma once
class JointPainSensor : public BiometricSensor
{
    public: 
    BiometricState read() override{ BiometricState s{};
    s.JointPainLevel = 0.3f;
    return s;
}
}
// biometric engine
#pragma once
#include <vector>
#include <memory>
class BiometricEngine{
    public:
    void {
    addSensor(std::unique_ptr<BiometricSensor>sensor)
    {
        sensor.push_back(std::move(sensor));
    }
}
 BiometricState readCombined()
 {
    BiometricState combined{};
    for (auto &s : sensor){
        BiometricState st = s-> read();

        combined.breatheRate += st.breatheRate;
        combined.jointPainLevel += st.jointPainLevel;
        combined.bodyTemp += st.bodyTemp;
        combined.voiceSignature += st.voiceSignature;
        combined.eyesSignature += st.eyesSignature;
    }
    return combined;
 }
 // security
 bool isAnomaly(const BiometricState&current, const BiometricState&baseline)
 {
    float diffBreathe = std::abs(current.breatheRate-baseline.breatheRate);
    float diffTemp = std::abs(current.bodyTemp-baseline.bodyTemp);
    return (diffBreathe > 6.0f|| diffTemp >2.5f);
 }
 private:
std::vector<std::unique_ptr<BiometricSensor>>sensor;
};
// work time
#include <vector>
#include<memory>
#include<cmath>
int main()
{
    BioemtricEngine enigne;
    engine.addSensor(std::make_unique<BreatheSensor>());

    engine.addSensor(std::make_unique<JointPainSensor());

    BiometricState baseline();
    baseline.breatheRate = 15.0f;
    baseline.bodyTemp = 36.6f;

    while(true)
    {
        BiometricState current = engine.readCombined();
        if (engine.isAnomaly(current, baseline))
        {
            std::cout<"ANOMALIA BLOKADA SYSTEMU\N";
        }
        else{std::cout<<"UŻYTKOWNIK OK- DOSTĘP\N";
    }
    return 0;
}
}