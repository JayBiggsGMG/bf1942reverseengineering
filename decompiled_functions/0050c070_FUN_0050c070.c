// Function: FUN_0050c070
// Address: 0050c070


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0050c070(int *param_1,char param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 auStack_40 [16];
  
  if (param_2 != '\x01') {
    *(undefined1 *)(param_1 + 0x74) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x74) = 1;
  param_1[0x62] = -1;
  param_1[0x73] = -1;
  if (param_3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_3 + 0x3c))();
    piVar8 = param_1 + 99;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar8 = piVar8 + 1;
    }
    param_1[0x5d] = 0;
    fVar1 = (float)param_1[0x6f];
    fVar2 = (float)param_1[0x70];
    fStack_50 = (float)param_1[0x71];
    iVar6 = _isnan((double)fVar1);
    if ((((iVar6 != 0) || (iVar6 = _isnan((double)fVar2), iVar6 != 0)) ||
        (iVar6 = _isnan((double)fStack_50), iVar6 != 0)) && (FUN_0050bd50(), param_1[0x62] == -1)) {
      puVar4 = (undefined4 *)FUN_00403db0();
      iVar6 = *param_1;
      puVar9 = auStack_40;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(iVar6 + 0x40))();
      iVar6 = FUN_00406a20();
      pfVar5 = (float *)FUN_004422b0(*(undefined4 *)(iVar6 + 0xac));
      fStack_50 = *pfVar5;
      fStack_4c = pfVar5[1];
      fStack_48 = pfVar5[2];
      (**(code **)(*param_1 + 0x38))(&fStack_50);
      param_1[0x5d] = -0x40800000;
    }
    if (((fVar1 != _DAT_008c41ac) || (fVar2 != _DAT_008c41ac)) ||
       ((fStack_50 != _DAT_008c41ac || (FUN_0050bd50(), param_1[0x62] != -1)))) {
      return;
    }
    puVar4 = (undefined4 *)FUN_00403db0();
    iVar6 = *param_1;
    puVar9 = auStack_40;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(iVar6 + 0x40))();
    iVar6 = FUN_00406a20();
    pfVar5 = (float *)FUN_004422b0(*(undefined4 *)(iVar6 + 0xac));
    fStack_50 = *pfVar5;
    fStack_4c = pfVar5[1];
    fStack_48 = pfVar5[2];
    (**(code **)(*param_1 + 0x38))(&fStack_50);
  }
  param_1[0x5d] = -0x40800000;
  return;
}


