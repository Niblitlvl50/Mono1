
#pragma once

#include "Math/MathFwd.h"
#include "Rendering/RenderFwd.h"
#include "Rendering/Pipeline/IPipeline.h"

namespace mono
{
    class WaterPipeline
    {
    public:

        static mono::IPipelinePtr MakePipeline();
        static mono::IPipelinePtr MakeAnnotationPipeline();

        static void Apply(
            IPipeline* pipeline,
            const IRenderBuffer* position,
            const IRenderBuffer* uv_coordinates,
            const IElementBuffer* indices,
            const ITexture* texture);

        static void ApplyAnnotation(
            IPipeline* pipeline,
            const IRenderBuffer* position,
            const IRenderBuffer* annotations,
            const IElementBuffer* indices,
            const ITexture* texture);

        static void SetTime(float total_time_s);
        static void SetTransforms(const math::Matrix& projection, const math::Matrix& view, const math::Matrix& model);
        static void SetShade(const mono::Color::RGBA& color);
        // Flow is in texture repeats per second along the river.
        static void SetRiverParams(float edge_fade, float flow_repeats_per_s);
    };
}
