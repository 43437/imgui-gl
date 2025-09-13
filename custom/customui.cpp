#include "imgui.h"

void custom_ui()
{
    static float fVal = 0;
    ImGui::Begin("Hello, world!");                          // Create a window called "Hello, world!" and append into it.

    ImGui::Text("This is some useful text.");

    if (ImGui::Button("btn"))                            // Buttons return true when clicked (most widgets return true when edited/activated)
    {
        ++fVal;
    }

    ImGui::SameLine();
    ImGui::SliderFloat("float", &fVal, 0.0f, 10.0f);

    ImGui::End();
}
