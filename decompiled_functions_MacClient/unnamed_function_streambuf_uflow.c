/*
 * Program: Battlefield 1942
 * Function: std::streambuf::uflow
 * Entry: 007f240c
 * Naming: semantic
 */


/* std::streambuf::uflow() */

ulonglong __thiscall std::streambuf::uflow(streambuf *this)

{
  byte *pbVar1;
  int iVar3;
  ulonglong uVar2;
  
  iVar3 = (**(code **)(*(int *)this + 0x24))();
  if (iVar3 == -1) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    pbVar1 = *(byte **)(this + 8);
    *(byte **)(this + 8) = pbVar1 + 1;
    uVar2 = (ulonglong)*pbVar1;
  }
  return uVar2;
}


