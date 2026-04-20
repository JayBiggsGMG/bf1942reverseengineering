/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setFogStartIM
 * Entry: 00263e34
 * Naming: semantic
 */


/* dice::ref2::rend::States::setFogStartIM(float) */

undefined8 dice::ref2::rend::States::setFogStartIM(float param_1)

{
  float fStack00000018;
  
  SpriteInfo::m_fogRange = param_1;
  DAT_009b1d7c = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x24,param_1);
  return 1;
}


