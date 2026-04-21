/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogColorIM
 * Entry: 00844ca4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogColorIM(dice::ref2::rend::Color32) */

undefined8 dice::ref2::rend::States::setFogColorIM(undefined8 param_1)

{
  DAT_009b1d88 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x22,param_1);
  return 1;
}


