/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setAmbientIM
 * Entry: 00845274
 * Naming: semantic
 */


/* dice::ref2::rend::States::setAmbientIM(dice::ref2::rend::Color32) */

undefined8 dice::ref2::rend::States::setAmbientIM(undefined8 param_1)

{
  DAT_009b1a30 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x8b,param_1);
  return 1;
}


