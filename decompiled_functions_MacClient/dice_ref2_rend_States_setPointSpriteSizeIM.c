/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteSizeIM
 * Entry: 00844ba0
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteSizeIM(float) */

undefined8 dice::ref2::rend::States::setPointSpriteSizeIM(float param_1)

{
  float fStack00000018;
  
  DAT_009b1d90 = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x9a,param_1);
  return 1;
}


