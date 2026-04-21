/*
 * Program: Battlefield 1942
 * Function: dice::mills::pc::BufferData::release
 * Entry: 0021ded0
 * Naming: semantic
 */


/* dice::mills::pc::BufferData::release() */

undefined8 __thiscall dice::mills::pc::BufferData::release(BufferData *this)

{
  operator_delete__(*(void **)(*(int *)(this + 0x30) + 0x20));
  *(undefined4 *)(*(int *)(this + 0x30) + 0x20) = 0;
  IDriver::m_sample3dMemory = IDriver::m_sample3dMemory - *(int *)(*(int *)(this + 0x30) + 0x28);
  return 1;
}


