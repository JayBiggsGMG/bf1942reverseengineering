/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setSpecularEnableIM
 * Entry: 008453e4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setSpecularEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setSpecularEnableIM(undefined1 param_1)

{
  DAT_009b1a2d = param_1;
  (**(code **)(*m_device + 200))(m_device,0x1d);
  return 1;
}


