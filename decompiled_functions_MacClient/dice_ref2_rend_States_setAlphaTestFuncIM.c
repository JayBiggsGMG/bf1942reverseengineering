/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setAlphaTestFuncIM
 * Entry: 008457d4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setAlphaTestFuncIM(dice::ref2::rend::AlphaFunc) */

undefined8 dice::ref2::rend::States::setAlphaTestFuncIM(undefined8 param_1)

{
  DAT_009b19f0 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x19,param_1);
  return 1;
}


