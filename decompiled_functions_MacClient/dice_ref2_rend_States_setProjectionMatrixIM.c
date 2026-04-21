/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setProjectionMatrixIM
 * Entry: 0084498c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setProjectionMatrixIM(dice::ref2::Mat4 const&) */

undefined8 dice::ref2::rend::States::setProjectionMatrixIM(Mat4 *param_1)

{
  (**(code **)(*m_device + 0x94))(m_device,3,param_1);
  return 1;
}


