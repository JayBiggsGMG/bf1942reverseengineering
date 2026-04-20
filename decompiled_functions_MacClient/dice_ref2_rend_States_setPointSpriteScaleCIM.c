/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setPointSpriteScaleCIM
 * Entry: 008449d4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setPointSpriteScaleCIM(float) */

undefined8 dice::ref2::rend::States::setPointSpriteScaleCIM(float param_1)

{
  float fStack00000018;
  
  DAT_009b1da4 = param_1;
  fStack00000018 = param_1;
  (**(code **)(*m_device + 200))(m_device,0xa0,param_1);
  return 1;
}


