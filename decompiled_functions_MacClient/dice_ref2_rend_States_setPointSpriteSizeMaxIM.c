/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteSizeMaxIM
 * Entry: 00844ae8
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteSizeMaxIM(float) */

undefined8 dice::ref2::rend::States::setPointSpriteSizeMaxIM(float param_1)

{
  float fStack00000018;
  
  DAT_009b1d98 = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0xa6,param_1);
  return 1;
}


