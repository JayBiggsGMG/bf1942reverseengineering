// Function: FUN_0053c810
// Address: 0053c810


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0053c810(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  FUN_005508f0(param_2);
  iVar3 = param_2;
  *param_1 = &PTR_LAB_008f6fd0;
  param_1[0x1b] = &PTR_LAB_008f6fc0;
  param_1[0x47] = &PTR_LAB_008f6fa0;
  param_1[0x60] = 1;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x72] = 1;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x73] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0xbf800000;
  param_1[0x7d] = 0xbf800000;
  param_1[0x7e] = 0xbf800000;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  *(undefined1 *)(param_1 + 0x8a) = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  *(undefined1 *)((int)param_1 + 0x239) = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0x3f800000;
  param_1[0x9a] = 0;
  param_1[0x9d] = 0x759dc150;
  *(undefined1 *)(param_1 + 0x9e) = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  *(undefined1 *)(param_1 + 0xa1) = 1;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  *(undefined1 *)((int)param_1 + 0x2c5) = 0;
  *(undefined1 *)((int)param_1 + 0x2c6) = 0;
  *(undefined1 *)((int)param_1 + 0x2c7) = 1;
  *(undefined1 *)(param_1 + 0xb3) = 0;
  *(undefined1 *)((int)param_1 + 0x2cd) = 0;
  *(undefined1 *)((int)param_1 + 0x2ce) = 1;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  puVar6 = param_1 + 0xa5;
  for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  if (*(int *)(param_2 + 0x53c) == -1) {
    if (param_1[0x67] != 0) {
      FUN_0045bb60(param_1[0x67]);
    }
    param_1[0x67] = 0;
    param_1[0x68] = 0;
    param_1[0x69] = 0;
    if (*(int *)(iVar3 + 0x3a0) == -1) {
      FUN_0044d130(iVar3 + 0x394);
    }
    else {
      if (*(char *)(iVar3 + 0x398) != '\0') {
        param_2 = 0;
        FUN_0044d130(&param_2);
      }
      param_2 = 0;
      if (0 < *(int *)(iVar3 + 0x3a0)) {
        do {
          iVar5 = param_1[0x67];
          if ((iVar5 == 0) ||
             ((uint)(param_1[0x69] - iVar5 >> 2) <= (uint)(param_1[0x68] - iVar5 >> 2))) {
            FUN_00831640(param_1[0x68],1,iVar3 + 0x394);
          }
          else {
            puVar6 = (undefined4 *)param_1[0x68];
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *(undefined4 *)(iVar3 + 0x394);
            }
            param_1[0x68] = puVar6 + 1;
          }
          param_2 = param_2 + 1;
        } while (param_2 < *(int *)(iVar3 + 0x3a0));
      }
    }
  }
  else {
    iVar5 = param_1[0x67];
    param_2 = -1;
    if ((iVar5 == 0) || ((uint)(param_1[0x69] - iVar5 >> 2) <= (uint)(param_1[0x68] - iVar5 >> 2)))
    {
      FUN_00831640(param_1[0x68],1,&param_2);
    }
    else {
      puVar6 = (undefined4 *)param_1[0x68];
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0xffffffff;
      }
      param_1[0x68] = puVar6 + 1;
    }
  }
  uVar4 = FUN_00539f40();
  param_1[0xb2] = uVar4;
  uVar4 = (**(code **)(*DAT_0097d768 + 0x2c))(iVar3 + 0x2dc);
  param_1[0x6d] = uVar4;
  uVar4 = (**(code **)(*DAT_0097d768 + 0x2c))(iVar3 + 0x2f8);
  param_1[0x6e] = uVar4;
  uVar4 = (**(code **)(*DAT_0097d768 + 0x2c))(iVar3 + 0x314);
  param_1[0x6f] = uVar4;
  uVar4 = (**(code **)(*DAT_0097d768 + 0x2c))(iVar3 + 0x330);
  param_1[0x70] = uVar4;
  uVar4 = (**(code **)(*DAT_0097d768 + 0x2c))(iVar3 + 0x34c);
  param_1[0x71] = uVar4;
  if ((int *)param_1[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6d] + 0x38))();
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 0x38))();
  }
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 0x38))();
  }
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 0x38))();
  }
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 0x38))();
  }
  FUN_0053b950();
  param_1[0x88] = *(undefined4 *)(iVar3 + 0x2c8);
  if ((int *)param_1[0x44] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x44] + 0x14))();
  }
  *(undefined1 *)((int)param_1 + 0x256) = 1;
  param_1[0x97] = 0x3f800000;
  param_1[0x96] = 0;
  param_1[0x99] = _DAT_008c53c8 / *(float *)(iVar3 + 0x3ac);
  fVar1 = (float)param_1[0x6b] - *(float *)(param_1[0x13] + 0x4f0);
  param_1[0x6b] = fVar1;
  if (fVar1 < _DAT_008c41ac) {
    param_1[0x6b] = 0;
  }
  fVar1 = *(float *)(param_1[0x13] + 0x4f8);
  fVar2 = (float)param_1[0x6c];
  param_1[0x6c] = 0;
  param_1[0x6a] = fVar1 + fVar2 + (float)param_1[0x6b];
  if ((*(int *)(iVar3 + 0x378) != 0) &&
     ((*(int *)(iVar3 + 0x37c) - *(int *)(iVar3 + 0x378)) / 0xc != 0)) {
    FUN_004f5930(&DAT_00959a38);
    uVar4 = FUN_00804af0();
    param_1[0x90] = uVar4;
    return param_1;
  }
  FUN_004f5930(&DAT_00959a38);
  uVar4 = FUN_00804af0();
  param_1[0x90] = uVar4;
  return param_1;
}


