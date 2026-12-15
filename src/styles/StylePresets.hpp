#pragma once
#include <Geode/Geode.hpp>

enum class DecoStyle {
    Modern,     // Colores planos limpios, bordes finos, sin glow por defecto
    NeonGlow,   // Colores vibrantes, glow intenso, pulse triggers al ritmo
    TechCyber,  // Detalles mecánicos/circuitos, tonos fríos, alpha/move sutiles
    Minimalist  // Estructuras simples con contraste alto y pocos objetos
};

struct StyleConfig {
    DecoStyle style = DecoStyle::NeonGlow;
    bool useGlow = true;
    bool generateTriggers = true;
    bool decorateWholeLevel = false; // false = solo selección; true = todo el nivel
    int baseEditorLayer = 1;         // Capa base del editor para no mezclar con el layout
    cocos2d::ccColor3B primaryColor = { 0, 220, 255 };
    cocos2d::ccColor3B secondaryColor = { 255, 40, 140 };
    cocos2d::ccColor3B glowColor = { 0, 255, 255 };
};

StyleConfig getPresetConfig(DecoStyle style);
