/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setBlendOpIM
 * Entry: 0084572c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setBlendOpIM(dice::ref2::rend::BlendOp) */

undefined8 dice::ref2::rend::States::setBlendOpIM(undefined8 param_1)

{
  DAT_009b1a04 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,0xab,param_1);
  return 1;
}


