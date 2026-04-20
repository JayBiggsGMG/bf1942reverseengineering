/*
 * Program: BF1942_r.exe
 * Function: FUN_00770031
 * Entry: 00770031
 * Naming: address-based
 */


void FUN_00770031(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x10) != param_1) {
    piVar1 = (int *)(param_1 + 0x3c + param_4 * 4);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
    if (*(int *)(in_ECX + 0x10) != 0) {
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x3c + param_4 * 4) = 0;
    }
    *piVar1 = in_ECX;
    *(int *)(in_ECX + 0x10) = param_1;
  }
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = param_2;
  *(int *)(in_ECX + 0x34) = param_4;
  *(undefined4 *)(in_ECX + 0x2c) = param_3;
  return;
}


