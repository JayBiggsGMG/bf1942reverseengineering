/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5de7
 * Entry: 005c5de7
 * Naming: address-based
 */


void FUN_005c5de7(undefined4 param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4c);
  if ((*(float *)(iVar1 + 0x208) != 0.0) && ((param_2 & 4) == 0)) {
    iVar2 = thunk_FUN_0042029c();
    if (*(int *)(iVar2 + 0x50) == 0) {
      FUN_00571d86(*(undefined4 *)(iVar1 + 0x208));
    }
  }
  return;
}


