/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteScaleEnableIM
 * Entry: 00844bfc
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteScaleEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setPointSpriteScaleEnableIM(undefined1 param_1)

{
  DAT_009b1d8d = param_1;
  (**(code **)(*m_device + 200))(m_device,0x9d);
  return 1;
}


