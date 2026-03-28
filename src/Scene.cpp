#include "Scene.h"

void Scene::init(){
    //Inicializacion de ventana 
    m_window = new WindowGL();
    //Inicializacion de ProgramShader 
    ShaderProgram* m_shaderProgram = new ShaderProgram("shaders/vertex_shader.glsl","shaders/frag_shader.glsl");
    m_shaderPrograms.push_back(m_shaderProgram);

    //Se inicializan todos los modelos a usar
    Model* cubo = new Cubo(m_shaderPrograms[0]);
    m_models.push_back(cubo);
    // Uso de las implementaciones propias de las matrices de vista y proyección.
    //Matriz de vista View Matrix
    //Posicion de la camara, centro de atencion, vector perpendicular de la Cámara
    Vector3D eye(3.0, 1.0, 3.0);
    Vector3D center(0.0, 0.5, 0.0);
    Vector3D up(0.0, 1.0, 0.0);
    m_view = Matrix4D::lookAt(eye, center, up);
    //Matriz de projeccion
    double fov = 45.0 * M_PI / 180.0; // grados → radianes
    double aspect = m_window->getAspectRation();
    double near = 0.1;
    double far = 100.0;
    m_projection = Matrix4D::perspective(fov, aspect, near, far);
}

void Scene::render()  {

    Model* m_model = m_models[0];

    //Ciclo de Renderizado
    glEnable(GL_DEPTH_TEST);  // Prueba de profundidad
    glEnable(GL_CULL_FACE);   // Habilitar culling de caras
    glCullFace(GL_BACK);      // Culling de caras traseras
    glFrontFace(GL_CCW);      // Las caras frontales son las que tienen vértices en sentido antihorario


    while(!glfwWindowShouldClose(m_window->getWindow())){
        // Compute time  
        if (glfwGetKey(m_window->getWindow(), GLFW_KEY_ESCAPE) == GLFW_PRESS)
            glfwSetWindowShouldClose(m_window->getWindow(), true);

        glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        
        // se dibujan los modelos
        m_model->renderModel(m_view, m_projection);

        // update models 
        glfwSwapBuffers(m_window->getWindow());
        glfwPollEvents();

        m_model->updateModel(0.7f);  
    }

}