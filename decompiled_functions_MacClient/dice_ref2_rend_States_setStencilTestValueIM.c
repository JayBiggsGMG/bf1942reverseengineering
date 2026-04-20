/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setStencilTestValueIM
 * Entry: 0084548c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setStencilTestValueIM(unsigned int) */

undefined8 dice::ref2::rend::States::setStencilTestValueIM(uint param_1)

{
  DAT_009b1a28 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x39,param_1);
  return 1;
}


