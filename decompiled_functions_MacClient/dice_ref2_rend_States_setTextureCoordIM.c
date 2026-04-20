/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureCoordIM
 * Entry: 00844880
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureCoordIM(unsigned int, unsigned int) */

undefined8 dice::ref2::rend::States::setTextureCoordIM(uint param_1,uint param_2)

{
  (&DAT_009b1eac)[param_1] = param_2;
  (**(code **)(*m_device + 0xfc))(m_device,param_1,0xb);
  return 1;
}


