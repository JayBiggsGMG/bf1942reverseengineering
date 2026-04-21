/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::read
 * Entry: 002a1290
 * Naming: semantic
 */


/* dice::ref2::io::File::read(unsigned char&) */

ulonglong __thiscall dice::ref2::io::File::read(File *this,uchar *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)this + 0xc))(*(int **)this,param_1,1);
  return (ulonglong)(LZCOUNT(1 - iVar1) << 0x20) >> 0x25;
}


