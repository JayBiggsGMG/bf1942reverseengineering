/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::States::setTextureAddressModeIM
 * Entry: 008446c0
 * Naming: semantic
 */


/* dice::ref2::rend::States::setTextureAddressModeIM(unsigned int,
   dice::ref2::rend::TextureCoordinateAddressMode, dice::ref2::rend::TextureCoordinateAddressMode,
   dice::ref2::rend::TextureCoordinateAddressMode) */

undefined8
dice::ref2::rend::States::setTextureAddressModeIM
          (int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  
  (&DAT_009b1e2c)[param_1 * 3] = (int)param_2;
  piVar1 = m_device;
  (&DAT_009b1e30)[param_1 * 3] = (int)param_3;
  (&DAT_009b1e34)[param_1 * 3] = (int)param_4;
  (**(code **)(*piVar1 + 0xfc))(piVar1,param_1,0xd,param_2);
  (**(code **)(*m_device + 0xfc))(m_device,param_1,0xe,param_3);
  (**(code **)(*m_device + 0xfc))(m_device,param_1,0x19,param_4);
  return 1;
}


