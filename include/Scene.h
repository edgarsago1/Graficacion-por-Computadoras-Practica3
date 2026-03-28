#ifndef SCENE_H 
#define SCENE_H

#include <GL/glew.h>  
#include <GLFW/glfw3.h> 

#include <vector>

#include "WindowGL.h"
#include "ShaderProgram.h"

#include "Model.h"
#include "models/Cubo.h"

/**
 * @class Scene
 * @brief Clase para modelar una escena que contiene una ventana, un shaderprogram y un modelo 
 */
class Scene
{
private:

    /**
     * La ventana donde se crea la escena
     */
    WindowGL* m_window; 

    /**
     * Vector que contiene los shaders para los diferentes modelos
     */
    std::vector<ShaderProgram*>  m_shaderPrograms;

    /**
     * Vector con los diferentes modelos
     */
    std::vector<Model*> m_models;

    Matrix4D m_view;
    Matrix4D m_projection;

    /**
     * @brief Inicializacion 
     */
    void init();

public:

    Scene(){
        init();
    }

    ~Scene(){
        delete m_window;
        for (ShaderProgram* sh:m_shaderPrograms)
            delete sh;
    }

    /**
     * @brief Ciclo de renderizado general 
     */
    void render(); 

};
#endif