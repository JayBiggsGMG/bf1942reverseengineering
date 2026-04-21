/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setAlphaTestEnableIM
 * Entry: 00845828
 * Naming: semantic
 */


/* dice::ref2::rend::States::setAlphaTestEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setAlphaTestEnableIM(undefined1 param_1)

{
  DAT_009b19ec = param_1;
  (**(code **)(*m_device + 200))(m_device,0xf);
  return 1;
}


