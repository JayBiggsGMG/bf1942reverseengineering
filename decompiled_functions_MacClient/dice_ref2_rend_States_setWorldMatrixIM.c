/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setWorldMatrixIM
 * Entry: 00845918
 * Naming: semantic
 */


/* dice::ref2::rend::States::setWorldMatrixIM(dice::ref2::Mat4 const&) */

undefined8 dice::ref2::rend::States::setWorldMatrixIM(Mat4 *param_1)

{
  (**(code **)(*m_device + 0x94))(m_device,0x100,param_1);
  return 1;
}


