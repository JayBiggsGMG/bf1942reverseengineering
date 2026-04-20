/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureTransformIM
 * Entry: 0084465c
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureTransformIM(unsigned int,
   dice::ref2::rend::TextureTransformMode) */

undefined8 dice::ref2::rend::States::setTextureTransformIM(int param_1,undefined4 param_2)

{
  (&DAT_009b1e9c)[param_1] = param_2;
  (**(code **)(*m_device + 0xfc))(m_device,param_1,0x18);
  return 1;
}


