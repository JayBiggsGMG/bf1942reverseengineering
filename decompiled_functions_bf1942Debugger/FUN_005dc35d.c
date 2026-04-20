/*
 * Program: BF1942_r.exe
 * Function: FUN_005dc35d
 * Entry: 005dc35d
 * Naming: address-based
 */


void FUN_005dc35d(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar4 = thunk_FUN_00494e6c(0x28);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005fee5a(param_2,0);
  }
  piVar3 = param_1;
  (**(code **)(*param_1 + 0x20))(0xeaa654fb,uVar5);
  puVar6 = (undefined4 *)thunk_FUN_00494e6c(0x10);
  puVar7 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar7 = puVar6;
  }
  puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x34))();
  uVar1 = puVar6[2];
  uVar2 = *puVar6;
  puVar7[1] = puVar6[1];
  *puVar7 = uVar2;
  puVar7[2] = uVar1;
  puVar7[3] = uVar5;
  puVar6 = (undefined4 *)FUN_005dc146(&param_1);
  *puVar6 = puVar7;
  return;
}


