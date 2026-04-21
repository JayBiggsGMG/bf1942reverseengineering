/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureFactorIM
 * Entry: 00844554
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureFactorIM(dice::ref2::rend::Color32) */

undefined8 dice::ref2::rend::States::setTextureFactorIM(undefined8 param_1)

{
  DAT_009b1da8 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x3c,param_1);
  return 1;
}


