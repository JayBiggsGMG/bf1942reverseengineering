/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setLocalViewerEnableIM
 * Entry: 0084533c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setLocalViewerEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setLocalViewerEnableIM(undefined1 param_1)

{
  DAT_009b1a2f = param_1;
  (**(code **)(*m_device + 200))(m_device,0x8e);
  return 1;
}


