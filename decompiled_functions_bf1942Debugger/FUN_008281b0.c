/*
 * Program: BF1942_r.exe
 * Function: FUN_008281b0
 * Entry: 008281b0
 * Naming: address-based
 */


void FUN_008281b0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  float local_4c;
  float local_48;
  float *local_44;
  undefined4 local_40;
  float local_3c;
  float *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  float *local_20;
  float *local_1c;
  float *local_18;
  float *local_14;
  float *local_10;
  float *local_c;
  float local_8;
  
  local_30 = FUN_004db6f1();
  local_2c = 0;
  local_28 = FUN_007ff5c1();
  piVar2 = param_1;
  pfVar3 = (float *)(**(code **)(*param_1 + 8))(1);
  param_1 = (int *)(*pfVar3 - (float)piVar2[0x45]);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_8 = *(float *)(iVar4 + 4) - (float)piVar2[0x46];
  pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_c = (float *)((float)param_1 + *pfVar3);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_10 = (float *)(local_8 + *(float *)(iVar4 + 4));
  local_4c = (float)local_c;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(local_c,local_10);
  local_44 = local_10;
  local_48 = (float)(fVar6 + (float10)60.0);
  FUN_0050f691(local_30,&local_4c);
  pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_c = (float *)((float)param_1 + *pfVar3);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_10 = (float *)(*(float *)(iVar4 + 4) - local_8);
  local_4c = (float)local_c;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(local_c,local_10);
  local_44 = local_10;
  local_48 = (float)(fVar6 + (float10)60.0);
  FUN_0050f691(local_30,&local_4c);
  pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_c = (float *)(*pfVar3 - (float)param_1);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_10 = (float *)(*(float *)(iVar4 + 4) - local_8);
  local_4c = (float)local_c;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(local_c,local_10);
  local_44 = local_10;
  local_48 = (float)(fVar6 + (float10)60.0);
  FUN_0050f691(local_30,&local_4c);
  pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_c = (float *)(*pfVar3 - (float)param_1);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_10 = (float *)(local_8 + *(float *)(iVar4 + 4));
  local_4c = (float)local_c;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(local_c,local_10);
  local_44 = local_10;
  local_48 = (float)(fVar6 + (float10)60.0);
  FUN_0050f691(local_30,&local_4c);
  pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_c = (float *)((float)param_1 + *pfVar3);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_10 = (float *)(local_8 + *(float *)(iVar4 + 4));
  local_4c = (float)local_c;
  fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(local_c,local_10);
  local_44 = local_10;
  local_48 = (float)(fVar6 + (float10)60.0);
  FUN_0050f691(local_30,&local_4c);
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_c = (float *)(*pfVar3 - (float)param_1);
  while (pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1), (float)local_c < (float)param_1 + *pfVar3)
  {
    local_14 = DAT_00d35248;
    local_1c = DAT_00d35248;
    local_10 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_18 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_20 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_10 = (float *)(*(float *)((int)local_10 + 4) - local_8);
    local_4c = (float)local_c;
    fVar6 = (float10)(**(code **)((int)*local_14 + 0xb0))(local_c,local_18[1] - local_8);
    pfVar3 = local_c;
    fVar6 = (float10)(**(code **)((int)*local_1c + 0x98))
                               (local_c,local_20[1] - local_8,(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,pfVar3);
    local_44 = local_10;
    local_48 = (float)(fVar6 + (float10)1.0);
    FUN_0050f691(local_30,&local_4c);
    local_c = (float *)((float)local_c + 2.0);
  }
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_c = (float *)(*(float *)(iVar4 + 4) - local_8);
  while (iVar4 = (**(code **)(*piVar2 + 8))(1), (float)local_c < local_8 + *(float *)(iVar4 + 4)) {
    local_20 = DAT_00d35248;
    local_18 = DAT_00d35248;
    local_1c = (float *)(**(code **)(*piVar2 + 8))(1);
    local_14 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_10 = (float *)(**(code **)(*piVar2 + 8))(1);
    fVar6 = (float10)(**(code **)((int)*local_20 + 0xb0))(*local_1c - (float)param_1,local_c);
    fVar7 = *local_14 - (float)param_1;
    fVar6 = (float10)(**(code **)((int)*local_18 + 0x98))(fVar7,local_c,(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,fVar7);
    local_4c = *local_10 - (float)param_1;
    local_44 = local_c;
    local_48 = (float)(fVar6 + (float10)1.0);
    FUN_0050f691(local_30,&local_4c);
    local_c = (float *)((float)local_c + 2.0);
  }
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_c = (float *)(*pfVar3 - (float)param_1);
  while (pfVar3 = (float *)(**(code **)(*piVar2 + 8))(1), (float)local_c < (float)param_1 + *pfVar3)
  {
    local_1c = DAT_00d35248;
    local_14 = DAT_00d35248;
    local_20 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_18 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_10 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_20 = (float *)(local_8 + *(float *)((int)local_20 + 4));
    local_4c = (float)local_c;
    fVar6 = (float10)(**(code **)((int)*local_1c + 0xb0))(local_c,local_8 + local_18[1]);
    pfVar3 = local_c;
    fVar6 = (float10)(**(code **)((int)*local_14 + 0x98))
                               (local_c,local_8 + local_10[1],(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,pfVar3);
    local_44 = local_20;
    local_48 = (float)(fVar6 + (float10)1.0);
    FUN_0050f691(local_30,&local_4c);
    local_c = (float *)((float)local_c + 2.0);
  }
  FUN_00845b4b(0x3f000000);
  FUN_00515c05(0);
  iVar4 = (**(code **)(*piVar2 + 8))(1);
  local_c = (float *)(*(float *)(iVar4 + 4) - local_8);
  while (iVar4 = (**(code **)(*piVar2 + 8))(1), (float)local_c < local_8 + *(float *)(iVar4 + 4)) {
    local_20 = DAT_00d35248;
    local_18 = DAT_00d35248;
    local_1c = (float *)(**(code **)(*piVar2 + 8))(1);
    local_14 = (float *)(**(code **)(*piVar2 + 8))(1);
    local_10 = (float *)(**(code **)(*piVar2 + 8))(1);
    fVar6 = (float10)(**(code **)((int)*local_20 + 0xb0))((float)param_1 + *local_1c,local_c);
    fVar7 = (float)param_1 + *local_14;
    fVar6 = (float10)(**(code **)((int)*local_18 + 0x98))(fVar7,local_c,(float)fVar6);
    fVar6 = (float10)FUN_004ef93d((float)fVar6,fVar7);
    local_4c = (float)param_1 + *local_10;
    local_44 = local_c;
    local_48 = (float)(fVar6 + (float10)1.0);
    FUN_0050f691(local_30,&local_4c);
    local_c = (float *)((float)local_c + 2.0);
  }
  FUN_00845b4b(0x3f000000);
  pfVar3 = DAT_00d35248;
  param_1 = (int *)(**(code **)(*piVar2 + 8))(1);
  local_20 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_1c = (float *)(**(code **)(*piVar2 + 8))(1);
  local_18 = (float *)(**(code **)(*piVar2 + 8))(1);
  local_10 = (float *)param_1[1];
  fVar6 = (float10)(**(code **)((int)*pfVar3 + 0x98))(*local_1c,local_20[1]);
  local_4c = *local_18;
  local_c = (float *)(float)(fVar6 + (float10)60.0);
  local_48 = (float)(fVar6 + (float10)60.0);
  local_44 = local_10;
  iVar4 = FUN_0082aae4();
  for (puVar5 = *(undefined4 **)(iVar4 + 4); iVar4 = FUN_0082aae4(),
      puVar5 != *(undefined4 **)(iVar4 + 8); puVar5 = puVar5 + 1) {
    FUN_00827321(*puVar5,&local_4c);
  }
  if ((*(char *)((int)piVar2 + 0x18e) != '\0') &&
     (puVar5 = (undefined4 *)piVar2[0x49], param_1 = puVar5, puVar5 != (undefined4 *)piVar2[0x4a]))
  {
    do {
      param_1 = puVar5;
      FUN_008265e4();
      piVar1 = (int *)*puVar5;
      local_20 = DAT_00d35248;
      local_24 = (**(code **)(*piVar1 + 8))(1);
      local_1c = (float *)(**(code **)(*piVar1 + 8))(1);
      local_18 = (float *)(**(code **)(*piVar1 + 8))(1);
      puVar5 = (undefined4 *)(**(code **)(*piVar1 + 8))(1);
      local_14 = *(float **)(local_24 + 4);
      fVar6 = (float10)(**(code **)((int)*local_20 + 0x98))(*local_18,local_1c[1]);
      local_40 = *puVar5;
      local_38 = local_14;
      local_3c = (float)(fVar6 + (float10)60.0);
      FUN_0050f691(local_30,&local_40);
      FUN_0050f691(local_30,&local_4c);
      FUN_00845b4b(0x3e4ccccd);
      puVar5 = param_1 + 1;
      param_1 = puVar5;
    } while (puVar5 != (undefined4 *)piVar2[0x4a]);
  }
  if (piVar2[0x58] != -1) {
    local_40 = 0;
    local_3c = 0.0;
    local_38 = (float *)0x0;
    (**(code **)((int)*DAT_00d35248 + 0x94))(piVar2[0x58],&local_40,&param_1);
    fVar6 = (float10)(**(code **)((int)*DAT_00d35248 + 0x98))(local_40,local_38);
    local_3c = (float)(fVar6 + (float10)20.0);
    FUN_008456aa(param_1,0xff0000ff);
  }
  if (*(char *)(local_28 + 0x60) != '\0') {
    local_48 = (float)local_c - 55.0;
    local_44 = local_10;
    FUN_008456aa(piVar2[0x70],0xffffffff);
  }
  FUN_004deab4();
  return;
}


