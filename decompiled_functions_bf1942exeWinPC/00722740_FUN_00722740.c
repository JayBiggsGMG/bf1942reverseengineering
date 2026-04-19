// Function: FUN_00722740
// Address: 00722740


int * __thiscall FUN_00722740(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    if ((char)param_1[6] == '\0') {
      iVar1 = FUN_007223b0(0x54);
      if (iVar1 == 0) {
        piVar2 = (int *)FUN_00727470();
      }
      else {
        FUN_00750060(param_1,param_2,param_3);
        piVar2 = (int *)FUN_00727470();
      }
    }
    else {
      iVar1 = FUN_007223b0(0x4c);
      if (iVar1 == 0) {
        piVar2 = (int *)FUN_00727470();
      }
      else {
        FUN_007504c0(param_1,param_2,param_3);
        piVar2 = (int *)FUN_00727470();
      }
    }
  }
  else if ((char)param_1[6] == '\0') {
    iVar1 = FUN_007223b0(0x48);
    if (iVar1 != 0) {
      FUN_007505e0(param_1,param_2,param_3);
    }
    piVar2 = (int *)FUN_00727470();
  }
  else {
    iVar1 = FUN_007223b0(0x40);
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_00727470();
    }
    else {
      FUN_007509c0(param_1,param_2,param_3);
      piVar2 = (int *)FUN_00727470();
    }
  }
  if (*param_1 != 0) {
    iVar1 = 0;
    do {
      if (*(int **)(iVar1 + *param_1) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)(iVar1 + *param_1) + 4))(piVar2,param_1);
        (**(code **)(*piVar2 + 0x98))(uVar3);
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 < 0x18);
  }
  return piVar2;
}


