/*
 * Program: BF1942_r.exe
 * Function: FUN_004dca7d
 * Entry: 004dca7d
 * Naming: address-based
 */


undefined4 FUN_004dca7d(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  iVar3 = thunk_FUN_00494e6c(0x314);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0063de40();
  }
  if (piVar4 == (int *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    piVar6 = (int *)(**(code **)(*DAT_00c549c4 + 0x30))();
    iVar3 = *piVar4;
    iVar7 = (**(code **)(*DAT_00c549c4 + 0x30))();
    local_c = *(int *)(iVar7 + 4);
    fVar1 = (float)local_c;
    if (local_c < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*piVar6;
    if (*piVar6 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    (**(code **)(iVar3 + 0x38))(fVar1 / fVar2);
    iVar3 = *piVar4;
    fVar8 = (float10)(**(code **)(*DAT_00d349e0 + 0x24))();
    (**(code **)(iVar3 + 0x30))((float)fVar8);
    iVar3 = *piVar4;
    fVar8 = (float10)(**(code **)(*DAT_00c56840 + 0x18))();
    (**(code **)(iVar3 + 0x14))((float)fVar8);
    iVar3 = *piVar4;
    fVar8 = (float10)(**(code **)(*DAT_00c56840 + 0x2c))();
    (**(code **)(iVar3 + 0x28))((float)fVar8);
    local_18 = 0;
    local_14 = 0x3f800000;
    local_10 = 0x3f800000;
    (**(code **)(*piVar4 + 0xc))(0,0,0x3f800000,0x3f800000);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    uVar5 = (**(code **)(*local_8 + 0x1c))(param_1,param_2,piVar4,&local_18,1);
    piVar4 = (int *)(**(code **)(*DAT_00c285dc + 0x18))(uVar5);
    (**(code **)(*piVar4 + 0x4c))(1);
  }
  return uVar5;
}


