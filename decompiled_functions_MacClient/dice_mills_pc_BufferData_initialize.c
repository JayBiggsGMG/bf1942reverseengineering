/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::initialize
 * Entry: 0021de44
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::initialize(dice::mills::pc::Sample*, unsigned char*&, unsigned int&)
    */

undefined8 dice::mills::pc::BufferData::initialize(Sample *param_1,uchar **param_2,uint *param_3)

{
  size_t sVar1;
  uchar *puVar2;
  
  puVar2 = operator_new__(*(ulong *)(param_1 + 0x20));
  *param_2 = puVar2;
  sVar1 = *(size_t *)(param_1 + 0x20);
  *param_3 = sVar1;
  _memcpy(*param_2,*(void **)(param_1 + 0x1c),sVar1);
  IDriver::m_sample3dMemory = IDriver::m_sample3dMemory + *param_3;
  return 1;
}


