/*
 * Program: BF1942_r.exe
 * Function: FUN_0096bc9a
 * Entry: 0096bc9a
 * Naming: address-based
 */


void FUN_0096bc9a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  undefined1 local_34 [16];
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  
  param_2 = param_2 + -6;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined1 *)(in_ECX + 0x1c) = 1;
  if (param_2 < 1) {
    param_2 = 1;
  }
  *(int *)(in_ECX + 0x10) = param_2;
  *(undefined4 *)(in_ECX + 0x14) = param_3;
  FUN_007195bc(param_1);
  FUN_009671da(0);
  FUN_00968f36(0);
  FUN_0096a879(local_34,local_14,param_4);
  FUN_00967223(0);
  FUN_0096b816(local_24,local_34,local_14,10);
  FUN_0096b26e(local_24,param_5,local_14,param_6);
  for (uVar2 = 0; (local_20 != 0 && (uVar2 < (uint)(local_1c - local_20 >> 2))); uVar2 = uVar2 + 1)
  {
    if (*(int *)(local_20 + uVar2 * 4) != 0) {
      FUN_009672ea(1);
    }
  }
  for (uVar2 = 0; (local_10 != 0 && (uVar2 < (uint)(local_c - local_10 >> 2))); uVar2 = uVar2 + 1) {
    piVar3 = *(int **)(local_10 + uVar2 * 4);
    while (piVar1 = piVar3, piVar1 != (int *)0x0) {
      if (piVar1[3] == uVar2) {
        piVar3 = (int *)piVar1[5];
      }
      else {
        piVar3 = (int *)piVar1[6];
      }
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        thunk_FUN_00494f3a(piVar1);
      }
    }
  }
  FUN_009672b9();
  FUN_0096a38b();
  FUN_0096729a();
  return;
}


