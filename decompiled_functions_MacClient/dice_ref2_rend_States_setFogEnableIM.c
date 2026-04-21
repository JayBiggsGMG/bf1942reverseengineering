/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogEnableIM
 * Entry: 00263d40
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogEnableIM(__bool8) */

undefined8 dice::ref2::rend::States::setFogEnableIM(undefined1 param_1)

{
  SpriteInfo::m_vertexFogEnabled = param_1;
  DAT_009b1d6c = param_1;
  (**(code **)(*m_device + 200))(m_device,0x1c);
  return 1;
}


