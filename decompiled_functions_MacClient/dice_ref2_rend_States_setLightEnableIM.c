/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setLightEnableIM
 * Entry: 00844e94
 * Naming: semantic
 */


/* dice::ref2::rend::States::setLightEnableIM(unsigned int, __bool8) */

undefined8 dice::ref2::rend::States::setLightEnableIM(int param_1,undefined1 param_2)

{
  (&DAT_009b1d64)[param_1] = param_2;
  (**(code **)(*m_device + 0xb8))(m_device,param_1);
  return 1;
}


