/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setDepthFuncIM
 * Entry: 00845684
 * Naming: semantic
 */


/* dice::ref2::rend::States::setDepthFuncIM(dice::ref2::rend::DepthStencilFunc) */

undefined8 dice::ref2::rend::States::setDepthFuncIM(undefined8 param_1)

{
  DAT_009b1a0c = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x17,param_1);
  return 1;
}


