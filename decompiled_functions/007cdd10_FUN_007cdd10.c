// Function: FUN_007cdd10
// Address: 007cdd10


undefined4 * __thiscall FUN_007cdd10(undefined4 *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *param_1 = &PTR_FUN_0093c630;
  param_1[1] = param_2;
  piVar1 = *(int **)(param_2 + 0x20);
  bVar2 = (**(code **)(*piVar1 + 0xbc))();
  if ((bVar2 & 1) == 1) {
    iVar3 = (**(code **)(*piVar1 + 0x94))(0);
    uVar4 = (**(code **)(**(int **)(iVar3 + 4) + 0x1c))();
    uVar4 = FUN_007a7940(uVar4);
    param_1[2] = uVar4;
    return param_1;
  }
  (**(code **)(*piVar1 + 0x94))(1);
  uVar4 = FUN_0074de50();
  iVar3 = FUN_0045baf0(0xc);
  if (iVar3 != 0) {
    uVar5 = (**(code **)(*(int *)param_1[1] + 0x24))();
    uVar5 = FUN_007a7150(uVar4,uVar5);
    param_1[2] = uVar5;
    FUN_0045bb60(uVar4);
    return param_1;
  }
  param_1[2] = 0;
  FUN_0045bb60(uVar4);
  return param_1;
}


