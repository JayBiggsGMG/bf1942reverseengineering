/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPixelFogModeIM
 * Entry: 00844e0c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPixelFogModeIM(dice::ref2::rend::FogMode) */

undefined8 dice::ref2::rend::States::setPixelFogModeIM(undefined8 param_1)

{
  DAT_009b1d70 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x8c,0);
  (**(code **)(*m_device + 200))(m_device,0x23,param_1);
  return 1;
}


