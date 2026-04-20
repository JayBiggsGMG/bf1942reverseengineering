/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::File::write
 * Entry: 002a1410
 * Naming: semantic
 */


/* dice::ref2::io::File::write(std::string const&) */

ulonglong __thiscall dice::ref2::io::File::write(File *this,string *param_1)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = (ulonglong)(LZCOUNT((uint)((byte)*param_1 >> 7)) << 0x20) >> 0x25;
  if (uVar2 == 0) {
    uVar3 = *(uint *)(param_1 + 4);
  }
  else {
    uVar3 = (byte)*param_1 & 0x7f;
  }
  if (uVar2 == 0) {
    uVar2 = (ulonglong)*(uint *)(param_1 + 8);
  }
  else {
    uVar2 = (longlong)(int)param_1 + 1;
  }
  iVar1 = (**(code **)(**(int **)this + 0x10))(*(int **)this,uVar2,uVar3);
  return (ulonglong)(LZCOUNT(iVar1 - uVar3) << 0x20) >> 0x25;
}


