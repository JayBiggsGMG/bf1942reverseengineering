/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureMipmapBiasIM
 * Entry: 008445f4
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureMipmapBiasIM(unsigned int, float) */

undefined8 dice::ref2::rend::States::setTextureMipmapBiasIM(uint param_1,float param_2)

{
  float fStack0000001c;
  
  (&DAT_009b1e8c)[param_1] = param_2;
  fStack0000001c = param_2;
  (**(code **)(*m_device + 0xfc))(m_device,param_1,0x13,param_2);
  return 1;
}


