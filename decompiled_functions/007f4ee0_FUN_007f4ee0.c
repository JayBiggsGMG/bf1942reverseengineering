// Function: FUN_007f4ee0
// Address: 007f4ee0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_007f4ee0(float *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,float param_6,char param_7,char param_8,float param_9)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined ***pppuVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 fVar11;
  float local_3c;
  float local_38;
  undefined **local_34 [7];
  undefined4 local_18 [5];
  undefined1 local_4;
  
  if (_DAT_008c41ac <= param_1[1]) {
    local_3c = param_1[1];
  }
  else {
    local_3c = -(param_1[1] + _DAT_008c53c8);
  }
  if (_DAT_008c41ac <= *param_1) {
    local_38 = *param_1;
  }
  else {
    local_38 = -(*param_1 + _DAT_008c53c8);
  }
  fVar10 = (float10)FUN_007ec090(local_38,local_3c);
  fVar11 = (float10)param_1[1];
  if (param_1[1] < _DAT_008c41ac) {
    fVar11 = -(fVar11 + (float10)_DAT_008c53c8);
  }
  fVar1 = (float)(fVar10 * (float10)param_6 + fVar11);
  if ((float10)_DAT_008c41ac <= fVar10) {
LAB_007f4fac:
    if ((float10)_DAT_008c41ac < fVar10) {
      fVar2 = *param_1;
      if (*param_1 < _DAT_008c41ac) {
        fVar2 = -(fVar2 + _DAT_008c53c8);
      }
      if (fVar2 <= fVar1) goto LAB_007f5006;
    }
    if (_DAT_008c41ac <= param_1[1]) {
      param_1[1] = fVar1;
    }
    else {
      param_1[1] = -(fVar1 + _DAT_008c53c8);
    }
  }
  else {
    fVar2 = *param_1;
    if (*param_1 < _DAT_008c41ac) {
      fVar2 = -(fVar2 + _DAT_008c53c8);
    }
    if (fVar1 < fVar2 == (fVar1 == fVar2)) goto LAB_007f4fac;
LAB_007f5006:
    fVar1 = *param_1;
    if (*param_1 < _DAT_008c41ac) {
      fVar1 = -(fVar1 + _DAT_008c53c8);
    }
    if (param_1[1] < _DAT_008c41ac) {
      fVar1 = -(fVar1 + _DAT_008c53c8);
    }
    param_1[1] = fVar1;
  }
  if (param_8 == '\0') {
    if (param_1[1] < _DAT_008c41ac) {
      iVar4 = FUN_00836060();
      if ((iVar4 == 0) && (param_1[1] < _DAT_008c41ac)) {
        param_1[1] = -(param_1[1] + _DAT_008c53c8);
      }
      local_34[0] = (undefined **)0x8;
      local_34[1] = (undefined **)0x0;
      local_34[2] = (undefined **)0x0;
      local_34[3] = (undefined **)0x0;
      local_34[4] = (undefined **)0x0;
      FUN_007f62a0(0);
      local_34[5] = &PTR_FUN_00946b84;
      pppuVar8 = local_34;
      puVar9 = local_18;
      for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *pppuVar8;
        pppuVar8 = pppuVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_4 = 1;
      FUN_007f62c0(param_2,&param_4,param_5,param_1);
    }
    fVar1 = *param_1;
    if (*param_1 < _DAT_008c41ac) {
      fVar1 = -(fVar1 + _DAT_008c53c8);
    }
    if (fVar1 != _DAT_008c41ac) {
      local_34[0] = (undefined **)0x14;
      local_34[1] = (undefined **)0x0;
      local_34[2] = (undefined **)0x0;
      local_34[3] = (undefined **)0x0;
      local_34[4] = (undefined **)0x0;
      FUN_007f62a0(0);
      local_34[5] = &PTR_FUN_00946b84;
      pppuVar8 = local_34;
      puVar9 = local_18;
      for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *pppuVar8;
        pppuVar8 = pppuVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_4 = 1;
      FUN_007f62c0(param_2,&param_4,param_5,param_1);
    }
    if (param_7 == '\0') {
      *param_1 = 0.0;
      return;
    }
    *param_1 = -1.0;
    return;
  }
  iVar4 = FUN_00836060();
  if (iVar4 == 0) {
    if (param_7 != '\0') {
      if (_DAT_008c41ac <= param_1[1]) {
        local_34[0] = (undefined **)0x7;
        local_34[1] = (undefined **)0x0;
        param_1[1] = -(param_1[1] + _DAT_008c53c8);
        local_34[2] = (undefined **)0x0;
        local_34[3] = (undefined **)0x0;
        local_34[4] = (undefined **)0x0;
        FUN_007f62a0(0);
        local_34[5] = &PTR_FUN_00946b84;
        pppuVar8 = local_34;
        puVar9 = local_18;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *pppuVar8;
          pppuVar8 = pppuVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        local_4 = 1;
        FUN_007f62c0(param_2,&param_4,param_5,param_1);
      }
      goto LAB_007f5249;
    }
    if (_DAT_008c41ac > param_1[1]) {
      local_34[0] = (undefined **)0x8;
      local_34[1] = (undefined **)0x0;
      param_1[1] = -(param_1[1] + _DAT_008c53c8);
      local_34[2] = (undefined **)0x0;
      local_34[3] = (undefined **)0x0;
      local_34[4] = (undefined **)0x0;
      FUN_007f62a0(0);
      local_34[5] = &PTR_FUN_00946b84;
      pppuVar8 = local_34;
      puVar9 = local_18;
      for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *pppuVar8;
        pppuVar8 = pppuVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_4 = 1;
      FUN_007f62c0(param_2,&param_4,param_5,param_1);
    }
  }
  else {
LAB_007f5249:
    if (param_7 != '\0') {
      if (_DAT_008c41ac <= *param_1) {
        local_34[0] = (undefined **)0x9;
        local_34[1] = (undefined **)0x0;
        local_34[2] = (undefined **)0x0;
        local_34[3] = (undefined **)0x0;
        local_34[4] = (undefined **)0x0;
        FUN_007f62a0(0);
        local_34[5] = &PTR_FUN_00946b84;
        pppuVar8 = local_34;
        puVar9 = local_18;
        for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *pppuVar8;
          pppuVar8 = pppuVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        local_4 = 1;
      }
      else {
        pfVar5 = (float *)FUN_005b7e30();
        pfVar6 = (float *)FUN_007eb820();
        if ((*pfVar5 == *pfVar6) && (pfVar5[1] == pfVar6[1])) goto LAB_007f52de;
        local_34[0] = (undefined **)0xb;
        local_34[1] = (undefined **)0x0;
        local_34[2] = (undefined **)0x0;
        local_34[3] = (undefined **)0x0;
        local_34[4] = (undefined **)0x0;
        FUN_007f4560(local_34);
      }
      FUN_007f62c0(param_2,&param_4,param_5,param_1);
LAB_007f52de:
      *param_1 = -(param_9 + _DAT_008c53c8);
      return;
    }
  }
  if (_DAT_008c41ac <= *param_1) {
    if (_DAT_008c41ac <= param_1[1]) goto LAB_007f54aa;
    uVar7 = FUN_005b7e30();
    FUN_007eb820(uVar7);
    cVar3 = FUN_007f4530(uVar7);
    if (cVar3 != '\0') goto LAB_007f54aa;
    local_34[0] = (undefined **)0xc;
    local_34[1] = (undefined **)0x0;
    local_34[2] = (undefined **)0x0;
    local_34[3] = (undefined **)0x0;
    local_34[4] = (undefined **)0x0;
    FUN_007f4560(local_34);
  }
  else {
    local_34[0] = (undefined **)0xa;
    local_34[1] = (undefined **)0x0;
    local_34[2] = (undefined **)0x0;
    local_34[3] = (undefined **)0x0;
    local_34[4] = (undefined **)0x0;
    FUN_007f62a0(0);
    local_34[5] = &PTR_FUN_00946b84;
    pppuVar8 = local_34;
    puVar9 = local_18;
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *pppuVar8;
      pppuVar8 = pppuVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    local_4 = 1;
  }
  FUN_007f62c0(param_2,&param_4,param_5,param_1);
LAB_007f54aa:
  *param_1 = param_9;
  return;
}


