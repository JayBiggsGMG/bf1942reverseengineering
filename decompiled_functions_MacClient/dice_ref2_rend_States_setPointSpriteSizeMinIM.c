/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteSizeMinIM
 * Entry: 00844b44
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteSizeMinIM(float) */

undefined8 dice::ref2::rend::States::setPointSpriteSizeMinIM(float param_1)

{
  float fStack00000018;
  
  DAT_009b1d94 = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x9b,param_1);
  return 1;
}


