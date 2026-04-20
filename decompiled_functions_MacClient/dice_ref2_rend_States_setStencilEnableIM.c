/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setStencilEnableIM
 * Entry: 00845588
 * Naming: semantic
 */


/* dice::ref2::rend::States::setStencilEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setStencilEnableIM(undefined1 param_1)

{
  DAT_009b1a1c = param_1;
  (**(code **)(*m_device + 200))(m_device,0x34);
  return 1;
}


