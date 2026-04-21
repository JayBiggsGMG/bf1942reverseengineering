/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureFilterIM
 * Entry: 008447a0
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureFilterIM(unsigned int, dice::ref2::rend::TextureFilter,
   dice::ref2::rend::TextureFilter, dice::ref2::rend::TextureFilter) */

undefined8
dice::ref2::rend::States::setTextureFilterIM
          (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  
  (&DAT_009b1e5c)[param_1 * 3] = (int)param_2;
  piVar1 = m_device;
  (&DAT_009b1e60)[param_1 * 3] = (int)param_3;
  (&DAT_009b1e64)[param_1 * 3] = (int)param_4;
  (**(code **)(*piVar1 + 0xfc))(piVar1,param_1,0x11,param_2);
  (**(code **)(*m_device + 0xfc))(m_device,param_1,0x10,param_3);
  (**(code **)(*m_device + 0xfc))(m_device,param_1,0x12,param_4);
  return 1;
}


