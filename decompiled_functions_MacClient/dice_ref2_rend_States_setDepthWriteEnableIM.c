/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setDepthWriteEnableIM
 * Entry: 008456d8
 * Naming: semantic
 */


/* dice::ref2::rend::States::setDepthWriteEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setDepthWriteEnableIM(undefined1 param_1)

{
  DAT_009b1a10 = param_1;
  (**(code **)(*m_device + 200))(m_device,0xe);
  return 1;
}


