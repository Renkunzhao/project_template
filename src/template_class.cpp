#include "project_template/template_class.h"

#include <iostream>
#include <Eigen/Dense>

namespace project_template {

void TemplateClass::helloWorld()
{
  Eigen::VectorXd vec(3);
  vec << 1, 2, 3;
  std::cout << "Hello world!" << vec.transpose() << std::endl;
}

} // namespace project_template
