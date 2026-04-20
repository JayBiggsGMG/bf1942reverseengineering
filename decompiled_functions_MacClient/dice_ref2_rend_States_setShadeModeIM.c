/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setShadeModeIM
 * Entry: 00845208
 * Naming: semantic
 */


/* dice::ref2::rend::States::setShadeModeIM(dice::ref2::rend::ShadeMode) */

undefined8 dice::ref2::rend::States::setShadeModeIM(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = 2;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  DAT_009b1a34 = param_1;
  (**(code **)(*m_device + 200))(m_device,9,uVar1);
  return 1;
}


