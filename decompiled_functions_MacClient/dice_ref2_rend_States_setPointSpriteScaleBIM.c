/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteScaleBIM
 * Entry: 00844a30
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteScaleBIM(float) */

undefined8 dice::ref2::rend::States::setPointSpriteScaleBIM(float param_1)

{
  float fStack00000018;
  
  DAT_009b1da0 = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0x9f,param_1);
  return 1;
}


