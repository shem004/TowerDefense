#ifndef SETTINGSSCENE_HPP
#define SETTINGSCENE_HPP
#include <allegro5/allegro_audio.h>
#include <memory>
#include "IScene.hpp"
#include "Slider.hpp"
#include "AudioHelper.hpp"

class SettingsScene final : public Engine::IScene {
private:
    std::shared_ptr<ALLEGRO_SAMPLE_INSTANCE> bgmInstance;
public:
    explicit SettingsScene() = default;
    void Initialize() override;
    void Terminate() override;
    void PlayOnClick(int stage);
    
    //Slider
    void BGMSlideOnValueChanged(float value);
    void SFXSlideOnValueChanged(float value);
};

#endif // STARTSCENE_HPP
