/*
 * Program: BF1942_r.exe
 * Function: FUN_00920f5e
 * Entry: 00920f5e
 * Naming: address-based
 */


uint FUN_00920f5e(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = thunk_FUN_00473733();
  if (param_1 < uVar2) {
    iVar1 = *(int *)(in_ECX + 8);
    *(undefined4 *)(iVar1 + param_1 * 4) = param_2;
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}


