/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureMatrixIM
 * Entry: 008445a8
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureMatrixIM(unsigned int, dice::ref2::Mat4 const&) */

undefined8 dice::ref2::rend::States::setTextureMatrixIM(uint param_1,Mat4 *param_2)

{
  (**(code **)(*m_device + 0x94))(m_device,(longlong)(int)param_1 + 0x10,param_2);
  return 1;
}


