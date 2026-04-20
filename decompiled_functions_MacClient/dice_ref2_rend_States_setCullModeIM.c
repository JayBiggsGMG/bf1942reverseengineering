/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setCullModeIM
 * Entry: 00844938
 * Naming: semantic
 */


/* dice::ref2::rend::States::setCullModeIM(dice::ref2::rend::CullMode) */

undefined8 dice::ref2::rend::States::setCullModeIM(undefined8 param_1)

{
  DAT_009b1fc8 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x16,param_1);
  return 1;
}


