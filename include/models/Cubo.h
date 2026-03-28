#ifndef CUBO_H
#define CUBO_H
#include "Model.h"
class Cubo: public Model
{
private:
    GLfloat vertices[48];
    GLuint indices[36];
public: 

    Cubo(ShaderProgram* program) : Model(program){
        m_model_mat = Matrix4D(1.0); 
        initGeometry();
        
        init();

    }

    void initGeometry() override;

    void init() override;


    void renderModel(const Matrix4D& view, const Matrix4D& projection) override;

    void updateModel(float deltaTime) override;

    void finish() override;

}; 

#endif
