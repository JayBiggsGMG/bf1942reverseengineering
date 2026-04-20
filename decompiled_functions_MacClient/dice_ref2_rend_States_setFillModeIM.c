/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFillModeIM
 * Entry: 008448e4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFillModeIM(dice::ref2::rend::FillMode) */

undefined8 dice::ref2::rend::States::setFillModeIM(undefined8 param_1)

{
  DAT_009b1fc4 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,8,param_1);
  return 1;
}


