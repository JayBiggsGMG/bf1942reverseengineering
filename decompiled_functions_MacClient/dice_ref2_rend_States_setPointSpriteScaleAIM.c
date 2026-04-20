/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteScaleAIM
 * Entry: 00844a8c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteScaleAIM(float) */

undefined8 dice::ref2::rend::States::setPointSpriteScaleAIM(float param_1)

{
  float fStack00000018;
  
  DAT_009b1d9c = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x9e,param_1);
  return 1;
}


