
#pragma once

#include <memory>

namespace audio
{
    enum class SoundPlayback
    {
        LOOPING,
        ONCE
    };

    enum class SoundSpatiality
    {
        NONE,
        SPATIAL
    };

    class ISound
    {
    public:

        virtual ~ISound() = default;

        virtual void Play() = 0;
        virtual void Pause() = 0;
        virtual void Stop() = 0;
        virtual bool IsPlaying() const = 0;
        virtual void SetVolume(float volume) = 0;
        virtual void SetPosition(float x, float y) = 0;

        // 1.0 is normal speed; higher plays faster (and higher pitched), lower plays slower.
        virtual void SetPlaybackSpeed(float speed) = 0;
    };

    using ISoundPtr = std::unique_ptr<ISound>;

    void Initialize();
    void Shutdown();

    void SetListenerPosition(float x, float y);

    // Volume of all sounds, 0 is silent and 1 is normal.
    void SetMasterVolume(float volume);

    audio::ISoundPtr CreateSound(const char* file_name, SoundPlayback playback, SoundSpatiality spatiality);
    audio::ISoundPtr CreateNullSound();

    void MixSounds();
}
