/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setAlphaTestRefIM
 * Entry: 00845780
 * Naming: semantic
 */


/* dice::ref2::rend::States::setAlphaTestRefIM(unsigned int) */

undefined8 dice::ref2::rend::States::setAlphaTestRefIM(uint param_1)

{
  DAT_009b19f4 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x18,param_1);
  return 1;
}


