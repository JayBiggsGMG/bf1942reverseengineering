/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setBlendModeIM
 * Entry: 0083afcc
 * Naming: semantic
 */


/* dice::ref2::rend::States::setBlendModeIM(dice::ref2::rend::BlendMode,
   dice::ref2::rend::BlendMode) */

undefined8 dice::ref2::rend::States::setBlendModeIM(undefined4 param_1,undefined8 param_2)

{
  DAT_009b1a00 = (undefined4)param_2;
  DAT_009b19fc = param_1;
  (**(code **)(*m_device + 200))(m_device,0x13);
  (**(code **)(*m_device + 200))(m_device,0x14,param_2);
  return 1;
}


