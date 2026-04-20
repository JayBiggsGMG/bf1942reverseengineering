/*
 * Program: BF1942_r.exe
 * Function: FUN_008f5c99
 * Entry: 008f5c99
 * Naming: address-based
 */


undefined4 FUN_008f5c99(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int in_ECX;
  float10 fVar2;
  undefined1 local_18 [16];
  float local_8;
  
  if (*(int *)(in_ECX + 4) == 0) {
    uVar1 = 1;
  }
  else {
    thunk_FUN_004a9cf5(param_3);
    if (*(int **)(in_ECX + 8) != (int *)0x0) {
      fVar2 = (float10)(**(code **)(**(int **)(in_ECX + 8) + 0x5c))(param_1);
      local_8 = (float)(fVar2 + (float10)local_8);
    }
    uVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x58))(param_1,param_2,local_18,param_4);
  }
  return uVar1;
}


