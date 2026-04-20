/*
 * Program: BF1942_r.exe
 * Function: FUN_005c68bc
 * Entry: 005c68bc
 * Naming: address-based
 */


void FUN_005c68bc(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  
  if (*(char *)(*(int *)(in_ECX + -0xd0) + 0x27c) == '\0') {
    if (*(int *)(in_ECX + 8) == 0) {
      iVar3 = thunk_FUN_00494e6c(0x44);
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_006ae4fe();
      }
      *(undefined4 *)(in_ECX + 8) = uVar5;
      (**(code **)(*(int *)(in_ECX + -0x11c) + 0x28))(0x2000,0);
    }
    cVar1 = FUN_006afe01(param_1);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)(in_ECX + -0x11c) + 0x48))(0,0);
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)(in_ECX + -0x11c) + 0x78))();
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x78))();
      if (iVar3 != 0) {
        iVar4 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
        if (iVar4 == 0x949c) {
                    /* WARNING: Could not recover jumptable at 0x005c6907. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(iVar3 + 0x11c) + 0x14))();
          return;
        }
      }
    }
  }
  return;
}


