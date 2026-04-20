/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::write
 * Entry: 002a13c0
 * Naming: semantic
 */


/* dice::ref2::io::File::write(int) */

ulonglong __thiscall dice::ref2::io::File::write(File *this,int param_1)

{
  int iVar1;
  uint uStack0000001c;
  
  uStack0000001c =
       param_1 << 0x18 | ((uint)param_1 >> 8 & 0xff) << 0x10 | ((uint)param_1 >> 0x10 & 0xff) << 8 |
       (uint)param_1 >> 0x18;
  iVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,&stack0x0000001c,4);
  return (ulonglong)(LZCOUNT(4 - iVar1) << 0x20) >> 0x25;
}


