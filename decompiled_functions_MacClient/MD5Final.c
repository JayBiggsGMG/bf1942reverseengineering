/*
 * Program: Battlefield 1942
 * Function: _MD5Final
 * Entry: 0026d72c
 * Naming: semantic
 */


void _MD5Final(undefined8 param_1,int param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined1 auStack_20 [32];
  
  FUN_0026e124(auStack_20,param_2 + 0x10,8);
  uVar1 = (ulonglong)(*(uint *)(param_2 + 0x10) >> 3) & 0x3f;
  lVar2 = 0x78 - uVar1;
  if (uVar1 < 0x38) {
    lVar2 = 0x38 - uVar1;
  }
  _MD5Update(param_2,&DAT_00919a78,lVar2);
  _MD5Update(param_2,auStack_20,8);
  FUN_0026e124(param_1,param_2,0x10);
  FUN_0026e59c(param_2,0,0x58);
  return;
}


