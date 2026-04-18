// Function: FUN_007f78e0
// Address: 007f78e0


undefined4 __thiscall FUN_007f78e0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = param_1[1];
  while( true ) {
    if (iVar6 == 0) {
      param_1[2] = 0;
      return 1;
    }
    piVar1 = (int *)param_1[1];
    switch(piVar1[1]) {
    case 1:
      uVar5 = FUN_00804af0();
      iVar6 = piVar1[2];
      uVar2 = FUN_00804af0(iVar6,uVar5);
      FUN_007f77a0(param_2,uVar2,iVar6,uVar5);
      break;
    case 2:
      iVar6 = piVar1[2];
      uVar5 = FUN_00804af0(iVar6);
      FUN_007f7850(param_2,uVar5,iVar6);
      break;
    case 4:
      uVar5 = FUN_00804af0();
      iVar6 = piVar1[2];
      uVar2 = FUN_00804af0(iVar6,uVar5);
      FUN_007f7740(param_2,uVar2,iVar6,uVar5);
      break;
    case 5:
      FUN_007f62a0(0);
      FUN_00804af0();
      uVar5 = FUN_007eb7f0();
      uVar5 = FUN_007eb800(uVar5);
      uVar5 = FUN_005ac540(uVar5);
      FUN_007f62c0(param_2,uVar5);
    }
    piVar3 = (int *)FUN_005ac540();
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)FUN_005ac540();
      iVar6 = *(int *)*puVar4;
      uVar5 = FUN_007eb800(0);
      uVar5 = FUN_007eb7f0(uVar5);
      (**(code **)(iVar6 + 0x58))(param_2,uVar5);
    }
    if ((int *)param_1[1] == (int *)0x0) break;
    param_1[1] = *(int *)param_1[1];
    *piVar1 = *param_1;
    *param_1 = (int)piVar1;
    iVar6 = param_1[1];
  }
  return 1;
}


