/*
 * Program: BF1942_r.exe
 * Function: FUN_006a951a
 * Entry: 006a951a
 * Naming: address-based
 */


undefined4 FUN_006a951a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  uint local_8;
  
  iVar1 = FUN_006a7531(param_1);
  if (iVar1 == 0) {
    uVar4 = 9;
  }
  else {
    iVar2 = thunk_FUN_0047360f();
    if (iVar2 != 0) {
      local_8 = 0;
      iVar2 = thunk_FUN_0047360f();
      if (iVar2 != 0) {
        piVar5 = *(int **)(in_ECX + 0x1c);
        do {
          if (*piVar5 == param_1) {
            return 9;
          }
          local_8 = local_8 + 1;
          piVar5 = piVar5 + 1;
          uVar3 = thunk_FUN_0047360f();
        } while (local_8 < uVar3);
      }
    }
    iVar2 = **(int **)(in_ECX + 0x5c);
    uVar4 = FUN_00730b97();
    (**(code **)(iVar2 + 0x14))(uVar4);
    if (*(char *)(iVar1 + 0x38) != '\0') {
      *(int *)(in_ECX + 0x134) = *(int *)(in_ECX + 0x134) + 1;
    }
    if (*(int *)(in_ECX + 0x130) < *(int *)(in_ECX + 0x134)) {
      *(int *)(in_ECX + 0x134) = *(int *)(in_ECX + 0x130);
    }
    iVar1 = 3;
    do {
      FUN_006a5b09(param_2,param_3);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    thunk_FUN_0048362f(&param_1);
    uVar4 = 0;
  }
  return uVar4;
}


