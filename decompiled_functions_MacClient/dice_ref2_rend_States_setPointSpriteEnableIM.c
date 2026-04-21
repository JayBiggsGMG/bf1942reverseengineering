/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteEnableIM
 * Entry: 00844c50
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setPointSpriteEnableIM(undefined1 param_1)

{
  DAT_009b1d8c = param_1;
  (**(code **)(*m_device + 200))(m_device,0x9c);
  return 1;
}


