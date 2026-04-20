/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setViewMatrixIM
 * Entry: 008458d0
 * Naming: semantic
 */


/* dice::ref2::rend::States::setViewMatrixIM(dice::ref2::Mat4 const&) */

undefined8 dice::ref2::rend::States::setViewMatrixIM(Mat4 *param_1)

{
  (**(code **)(*m_device + 0x94))(m_device,2,param_1);
  return 1;
}


