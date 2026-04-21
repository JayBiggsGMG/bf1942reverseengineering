/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setLightingEnableIM
 * Entry: 00845438
 * Naming: semantic
 */


/* dice::ref2::rend::States::setLightingEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setLightingEnableIM(undefined1 param_1)

{
  DAT_009b1a2c = param_1;
  (**(code **)(*m_device + 200))(m_device,0x89);
  return 1;
}


