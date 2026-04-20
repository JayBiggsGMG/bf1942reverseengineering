/*
 * Program: BF1942_r.exe
 * Function: FUN_005167ff
 * Entry: 005167ff
 * Naming: address-based
 */


float10 FUN_005167ff(int param_1,float param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 *local_10;
  
  if (*(char *)(in_ECX + 0x3cc) != '\0') {
    uVar1 = (**(code **)(*DAT_00c285dc + 0x2c))();
    thunk_FUN_0041d926(uVar1);
    if (local_10 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*local_10;
    }
    for (; puVar4 != local_10; puVar4 = (undefined4 *)*puVar4) {
      iVar2 = thunk_FUN_004204e0();
      if ((*(int *)(iVar2 + 0x98) == param_1) ||
         (iVar2 = (**(code **)(*(int *)puVar4[2] + 0x38))(), iVar2 == param_1)) {
LAB_00516869:
        iVar2 = (**(code **)(*DAT_00c285dc + 0x20))();
        if (puVar4[2] == iVar2) {
          thunk_FUN_0041d4b2();
          return (float10)0.0;
        }
      }
      else {
        (**(code **)(*(int *)puVar4[2] + 0x38))();
        iVar2 = FUN_0057b6bd();
        if (iVar2 == param_1) goto LAB_00516869;
      }
    }
    thunk_FUN_0041d4b2();
  }
  if ((param_3 != 1) && (param_3 != 2)) {
    return (float10)param_2;
  }
  iVar2 = thunk_FUN_0042029c();
  if (param_4 == '\0') {
    if (iVar2 != 0) {
      iVar2 = FUN_0057b6bd();
      piVar3 = (int *)thunk_FUN_004202ba();
      if (piVar3 != (int *)0x0) {
        if ((*(int **)(iVar2 + 0x4c) == (int *)0x0) ||
           (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar2 != 0x9493)) {
          iVar2 = (**(code **)(*piVar3 + 0x74))();
          if (iVar2 == param_3) {
            return (float10)param_2 * (float10)*(float *)(in_ECX + 0x394);
          }
        }
        else {
          iVar2 = (**(code **)(*piVar3 + 0x74))();
          if (iVar2 == param_3) {
            return (float10)param_2 * (float10)*(float *)(in_ECX + 0x390);
          }
        }
      }
    }
  }
  else if (iVar2 != 0) {
    iVar2 = FUN_0057b6bd();
    piVar3 = (int *)thunk_FUN_004202ba();
    if (piVar3 != (int *)0x0) {
      if ((*(int **)(iVar2 + 0x4c) == (int *)0x0) ||
         (iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(), iVar2 != 0x9493)) {
        iVar2 = (**(code **)(*piVar3 + 0x74))();
        if (iVar2 == param_3) {
          return (float10)param_2 * (float10)*(float *)(in_ECX + 0x39c);
        }
      }
      else {
        iVar2 = (**(code **)(*piVar3 + 0x74))();
        if (iVar2 == param_3) {
          return (float10)param_2 * (float10)*(float *)(in_ECX + 0x398);
        }
      }
    }
  }
  return (float10)param_2;
}


