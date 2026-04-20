/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setDepthBufferModeIM
 * Entry: 008455dc
 * Naming: semantic
 */


/* dice::ref2::rend::States::setDepthBufferModeIM(dice::ref2::rend::DepthBufferMode) */

undefined8 dice::ref2::rend::States::setDepthBufferModeIM(undefined8 param_1)

{
  DAT_009b1a18 = (undefined4)param_1;
  (**(code **)(*m_device + 200))(m_device,7,param_1);
  return 1;
}


