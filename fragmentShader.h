#pragma once

#include <string>


static const std::string fragmentShaderSrc = R"(
#version 330 core
out vec4 FragColor;

in vec3 ourColor;
in vec2 texCoord;

uniform sampler2D texture1;
uniform sampler2D texture2;
uniform float mixValue; // How much of texture 2 is in the final FragColor

void main()
{
    // Sets red, green, blue, alpha values
    //FragColor = texture(ourTexture, texCoord) * vec4(ourColor, 1.0f);
    FragColor = mix(texture(texture1, texCoord), texture(texture2, texCoord), mixValue);
}
)";
