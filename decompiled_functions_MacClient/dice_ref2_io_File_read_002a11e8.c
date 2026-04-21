/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::read
 * Entry: 002a11e8
 * Naming: semantic
 */


/* dice::ref2::io::File::read(unsigned int&) */

ulonglong __thiscall dice::ref2::io::File::read(File *this,uint *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,param_1,4);
  *param_1 = (uint)(byte)*param_1 << 0x18 | (uint)*(byte *)((int)param_1 + 2) << 0x10 |
             (uint)*(byte *)((int)param_1 + 1) << 8 | (uint)*(byte *)param_1;
  return (ulonglong)(LZCOUNT(4 - iVar1) << 0x20) >> 0x25;
}


