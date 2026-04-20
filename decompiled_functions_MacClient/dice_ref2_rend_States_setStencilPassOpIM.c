/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setStencilPassOpIM
 * Entry: 00845534
 * Naming: semantic
 */


/* dice::ref2::rend::States::setStencilPassOpIM(dice::ref2::rend::StencilOperation) */

undefined8 dice::ref2::rend::States::setStencilPassOpIM(undefined8 param_1)

{
  DAT_009b1a20 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x37,param_1);
  return 1;
}


