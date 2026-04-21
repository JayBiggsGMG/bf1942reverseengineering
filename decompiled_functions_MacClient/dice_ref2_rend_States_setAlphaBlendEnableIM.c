/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setAlphaBlendEnableIM
 * Entry: 0084587c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setAlphaBlendEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setAlphaBlendEnableIM(undefined1 param_1)

{
  DAT_009b19f8 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x1b);
  return 1;
}


