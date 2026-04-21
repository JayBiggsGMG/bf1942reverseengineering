/*
 * Program: Battlefield 1942
 * Function: std::wstreambuf::uflow
 * Entry: 008a4c44
 * Naming: semantic
 */


/* std::wstreambuf::uflow() */

ulonglong __thiscall std::wstreambuf::uflow(wstreambuf *this)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  
  iVar2 = (**(code **)(*(int *)this + 0x24))();
  if ((ulonglong)(LZCOUNT(-1 - iVar2) << 0x20) >> 0x25 == 0) {
    puVar1 = *(uint **)(this + 8);
    *(uint **)(this + 8) = puVar1 + 1;
    uVar3 = (ulonglong)*puVar1;
  }
  else {
    uVar3 = 0xffffffffffffffff;
  }
  return uVar3;
}


