/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setStencilFuncIM
 * Entry: 008454e0
 * Naming: semantic
 */


/* dice::ref2::rend::States::setStencilFuncIM(dice::ref2::rend::DepthStencilFunc) */

undefined8 dice::ref2::rend::States::setStencilFuncIM(undefined8 param_1)

{
  DAT_009b1a24 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0x38,param_1);
  return 1;
}


