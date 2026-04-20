/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setNormalizeNormalsEnableIM
 * Entry: 00845390
 * Naming: semantic
 */


/* dice::ref2::rend::States::setNormalizeNormalsEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setNormalizeNormalsEnableIM(undefined1 param_1)

{
  DAT_009b1a2e = param_1;
  (**(code **)(*m_device + 200))(m_device,0x8f);
  return 1;
}


