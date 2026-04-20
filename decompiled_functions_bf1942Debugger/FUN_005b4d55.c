/*
 * Program: BF1942_r.exe
 * Function: FUN_005b4d55
 * Entry: 005b4d55
 * Naming: address-based
 */


void FUN_005b4d55(float param_1,uint param_2)

{
  float fVar1;
  int *piVar2;
  char *pcVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *in_ECX;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 local_68 [8];
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_c = in_ECX[0x13];
  local_5 = '\x01';
  pcVar3 = (char *)thunk_FUN_005b0bb2();
  if ((((*pcVar3 == '\0') && (pfVar4 = (float *)thunk_FUN_005b0c81(), *pfVar4 == 0.0)) &&
      (piVar5 = (int *)FUN_0057b6bd(), piVar5 != (int *)0x0)) &&
     (((int *)piVar5[0x13] != (int *)0x0 &&
      (iVar6 = (**(code **)(*(int *)piVar5[0x13] + 0xc))(), iVar6 == 0x9493)))) {
    *(undefined1 *)(in_ECX + 0x8a) = 0;
    (**(code **)(*piVar5 + 0x98))(9,0);
  }
  param_2 = param_2 & 4;
  if ((param_2 != 0) && (*(char *)(local_c + 0x52c) != '\0')) {
    piVar5 = in_ECX + 0xa5;
    local_10 = 10;
    do {
      iVar6 = (**(code **)(*DAT_00c06104 + 0xa0))();
      if ((((*piVar5 == iVar6) && (in_ECX[0x14] != 0)) &&
          (piVar2 = *(int **)(in_ECX[0x14] + 0x4c), piVar2 != (int *)0x0)) &&
         (iVar6 = (**(code **)(*piVar2 + 0xc))(), iVar6 == 0x9493)) {
        FUN_0056ad0a();
      }
      piVar5 = piVar5 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  if ((float)in_ECX[0x7c] != -1.0) {
    if (param_2 == 0) {
      in_ECX[0x7c] = (int)((float)in_ECX[0x7c] - param_1);
    }
    if ((float)in_ECX[0x7c] < 0.0) {
      FUN_005b04f2(1);
    }
  }
  iVar6 = local_c;
  if ((param_2 == 0) && (*(char *)(local_c + 0x3cc) != '\0')) {
    if ((float)in_ECX[0x8b] == (float)in_ECX[0x8c]) {
      *(undefined1 *)(in_ECX + 0x8e) = 1;
    }
    else {
      if ((((char)in_ECX[0x8e] != '\0') && (0.0 < (float)in_ECX[0x7d])) &&
         (0.0 < *(float *)(local_c + 0x3d4))) {
        FUN_005b04f2(0);
      }
      *(undefined1 *)(in_ECX + 0x8e) = 0;
    }
  }
  if (*(char *)(iVar6 + 0x3cd) != '\0') {
    if ((float)in_ECX[0x8b] == (float)in_ECX[0x8d]) {
      *(undefined1 *)((int)in_ECX + 0x239) = 1;
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x239) = 0;
    }
  }
  if (param_2 != 0) {
    return;
  }
  fVar10 = (float10)FUN_005b0c36();
  if ((float10)0.0 < fVar10) {
    pfVar4 = (float *)thunk_FUN_005b0c0e();
    *pfVar4 = *pfVar4 - param_1;
    iVar7 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
    if ((iVar7 == 0) && (iVar7 = FUN_005b0822(), **(int **)(iVar7 + 4) == *(int *)(iVar6 + 0x394)))
    {
      puVar8 = (undefined4 *)thunk_FUN_005b0c0e();
      *puVar8 = 0;
    }
    fVar10 = (float10)FUN_005b0c36();
    if (fVar10 < (float10)0.0 != (fVar10 == (float10)0.0)) {
      FUN_005b3049();
    }
    local_5 = '\0';
  }
  fVar10 = (float10)FUN_005b0bef();
  if ((float10)0.0 < fVar10) {
    pfVar4 = (float *)thunk_FUN_005b0bc7();
    *pfVar4 = *pfVar4 - param_1;
    fVar10 = (float10)FUN_005b0bef();
    if (fVar10 < (float10)0.0 != (fVar10 == (float10)0.0)) {
      puVar8 = (undefined4 *)thunk_FUN_005b0bc7();
      *puVar8 = 0;
    }
  }
  pfVar4 = (float *)thunk_FUN_005b0c81();
  if (0.0 < *pfVar4) {
    pfVar4 = (float *)thunk_FUN_005b0c81();
    *pfVar4 = *pfVar4 - param_1;
    pfVar4 = (float *)thunk_FUN_005b0c81();
    if (*pfVar4 < 0.0 != (*pfVar4 == 0.0)) {
      FUN_005b2414();
    }
  }
  pfVar4 = (float *)thunk_FUN_005b0c55();
  if (0.0 < *pfVar4) {
    pfVar4 = (float *)thunk_FUN_005b0c55();
    *pfVar4 = *pfVar4 - param_1;
  }
  in_ECX[0x8b] = (int)(param_1 + (float)in_ECX[0x8b]);
  if (((((((char)in_ECX[0xb3] != '\0') || (*(char *)((int)in_ECX + 0x2cd) != '\0')) &&
        (0.0 < *(float *)(iVar6 + 0x548))) &&
       ((*(char *)((int)in_ECX + 0x2ce) != '\0' &&
        (fVar10 = (float10)FUN_005b0bef(), fVar10 < (float10)0.0 != (fVar10 == (float10)0.0))))) &&
      (pfVar4 = (float *)thunk_FUN_005b0c81(), *pfVar4 < 0.0 != (*pfVar4 == 0.0))) &&
     (iVar7 = FUN_005b0822(), **(int **)(iVar7 + 4) < 1)) {
    if (in_ECX[0x14] == 0) {
      (**(code **)(*in_ECX + 0x98))(8,0);
    }
    else {
      piVar5 = (int *)thunk_FUN_0042029c();
      (**(code **)(*piVar5 + 0x98))(8,0);
    }
    *(undefined1 *)((int)in_ECX + 0x2cd) = 0;
  }
  if (((*(char *)(iVar6 + 0x3ce) != '\0') &&
      (fVar10 = (float10)FUN_005b0bef(), fVar10 < (float10)0.0 != (fVar10 == (float10)0.0))) &&
     ((fVar10 = (float10)FUN_005b0c36(), fVar10 < (float10)0.0 != (fVar10 == (float10)0.0) &&
      ((pfVar4 = (float *)thunk_FUN_005b0c81(), *pfVar4 < 0.0 != (*pfVar4 == 0.0) &&
       (iVar7 = FUN_005b0822(), **(int **)(iVar7 + 4) == 0)))))) {
    FUN_005b0822();
    iVar7 = thunk_FUN_0047360f();
    if (iVar7 != 0) {
      if (in_ECX[0x14] == 0) {
        (**(code **)(*in_ECX + 0x98))(9,0);
      }
      else {
        piVar5 = (int *)thunk_FUN_0042029c();
        iVar6 = (**(code **)(*(int *)piVar5[0x13] + 0xc))();
        if (iVar6 == 0x9493) {
          iVar6 = *piVar5;
        }
        else {
          iVar6 = *in_ECX;
        }
        (**(code **)(iVar6 + 0x98))(9,0);
        iVar6 = local_c;
      }
    }
  }
  if (((char)in_ECX[0xb1] != '\0') && (pfVar4 = (float *)(in_ECX + 0x88), 0.0 < *pfVar4)) {
    fVar1 = *pfVar4 - param_1;
    *pfVar4 = fVar1;
    if (fVar1 < 0.0 != (fVar1 == 0.0)) {
      FUN_005b46d6(in_ECX[0x87]);
      *(undefined1 *)(in_ECX + 0xb1) = 0;
    }
  }
  if (0.0 < (float)in_ECX[0x89]) {
    fVar1 = (float)in_ECX[0x89] - param_1;
    in_ECX[0x89] = (int)fVar1;
    if (in_ECX[0x84] < 1) {
      if (fVar1 < 0.0 != (fVar1 == 0.0)) goto LAB_005b5226;
    }
    else {
      iVar7 = **(int **)(in_ECX[0x81] + in_ECX[0x86] * 4);
      if (fVar1 < 0.0 == (fVar1 == 0.0)) {
        (**(code **)(iVar7 + 0x28))(0,2);
      }
      else {
        (**(code **)(iVar7 + 0x28))(2,0);
LAB_005b5226:
        in_ECX[0x89] = 0;
        iVar7 = (**(code **)(*in_ECX + 0x78))();
        if (iVar7 != 0) {
          piVar5 = (int *)(**(code **)(*in_ECX + 0x78))();
          (**(code **)(*piVar5 + 0x28))(0,1);
        }
        if ((0.0 < *(float *)(iVar6 + 0x2c8)) &&
           (iVar7 = FUN_005b0822(), iVar6 = local_c, **(int **)(iVar7 + 4) == 1)) {
          FUN_005b2414();
          iVar6 = local_c;
          if ((in_ECX[0x14] != 0) &&
             ((piVar5 = *(int **)(in_ECX[0x14] + 0x4c), piVar5 != (int *)0x0 &&
              (iVar7 = (**(code **)(*piVar5 + 0xc))(), iVar6 = local_c, iVar7 == 0x9493)))) {
            FUN_0056ba35();
            iVar6 = local_c;
          }
        }
      }
    }
  }
  if (((*(char *)(iVar6 + 0x3d1) == '\x01') &&
      (fVar10 = (float10)FUN_005b0c36(), fVar10 < (float10)0.0 != (fVar10 == (float10)0.0))) &&
     (pfVar4 = (float *)thunk_FUN_005b0c55(), *pfVar4 < 0.0 != (*pfVar4 == 0.0))) {
    pfVar4 = (float *)thunk_FUN_005b0c81();
    if (*pfVar4 < 0.0 != (*pfVar4 == 0.0)) {
      FUN_005b46d6(0);
    }
    *(undefined1 *)((int)in_ECX + 0x256) = 0;
    *(undefined1 *)(in_ECX + 0x95) = 1;
    *(undefined1 *)((int)in_ECX + 0x255) = 1;
  }
  iVar7 = local_c;
  if (*(int *)(iVar6 + 0x39c) == 1) {
    iVar6 = FUN_005b0822();
    iVar7 = local_c;
    piVar5 = *(int **)(iVar6 + 4);
    iVar6 = FUN_00921ea8();
    *piVar5 = *piVar5 + iVar6;
    iVar6 = FUN_005b0822();
    if (*(int *)(iVar7 + 0x394) < **(int **)(iVar6 + 4)) {
      iVar6 = FUN_005b0822();
      **(int **)(iVar6 + 4) = *(int *)(iVar7 + 0x394);
    }
    else {
      local_5 = '\0';
    }
  }
  if (*(float *)(iVar7 + 0x2d0) <= 0.0) {
    fVar1 = 0.0;
  }
  else {
    if ((char)in_ECX[0xa1] != '\0') {
      *(char *)(in_ECX + 0xa1) = '\0';
      puVar8 = (undefined4 *)(**(code **)(*in_ECX + 0x70))();
      puVar9 = local_68;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      in_ECX[0xa2] = (int)local_38;
      in_ECX[0xa3] = (int)local_34;
      in_ECX[0xa4] = (int)local_30;
    }
    if ((float)in_ECX[0xa0] <= 0.0) {
      puVar8 = (undefined4 *)(**(code **)(*in_ECX + 0x70))();
      iVar6 = *in_ECX;
      puVar9 = local_68;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_38 = (float)in_ECX[0xa2];
      local_34 = (float)in_ECX[0xa3];
      local_30 = (float)in_ECX[0xa4];
      (**(code **)(iVar6 + 0x74))(local_68);
      iVar7 = local_c;
      goto LAB_005b54cc;
    }
    puVar8 = (undefined4 *)(**(code **)(*in_ECX + 0x70))();
    iVar7 = local_c;
    fVar1 = *(float *)(local_c + 0x2d4);
    puVar9 = local_68;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    local_20 = local_40 * fVar1 * 0.05;
    local_1c = local_48 * fVar1 * 0.05 * -0.5;
    local_18 = local_44 * fVar1 * 0.05 * -0.5;
    local_14 = local_20 * -0.5;
    fVar10 = (float10)thunk_FUN_0049a05d(*(float *)(iVar7 + 0x2d0) * (float)in_ECX[0xa0]);
    local_24 = (float)((float10)local_18 * fVar10);
    local_20 = (float)((float10)local_14 * fVar10);
    local_38 = (float)((float10)local_1c * fVar10 + (float10)(float)in_ECX[0xa2]);
    local_34 = local_24 + (float)in_ECX[0xa3];
    local_30 = local_20 + (float)in_ECX[0xa4];
    local_1c = local_38;
    local_18 = local_34;
    local_14 = local_30;
    (**(code **)(*in_ECX + 0x74))(local_68);
    in_ECX[0x9f] = (int)(param_1 + (float)in_ECX[0x9f]);
    fVar1 = (float)in_ECX[0xa0] - param_1;
    iVar7 = local_c;
  }
  in_ECX[0xa0] = (int)fVar1;
LAB_005b54cc:
  if (*(char *)(iVar7 + 0x52f) == '\0') {
    pfVar4 = (float *)thunk_FUN_005b0c81();
    if (((*pfVar4 < 0.0 != (*pfVar4 == 0.0)) &&
        (pfVar4 = (float *)thunk_FUN_005b0c55(), *pfVar4 < 0.0 != (*pfVar4 == 0.0))) &&
       (fVar1 = (float)in_ECX[0x9a] - *(float *)(iVar7 + 0x500), in_ECX[0x9a] = (int)fVar1,
       fVar1 < 0.0)) {
      in_ECX[0x9a] = 0;
    }
  }
  else if ((((char)in_ECX[0xb1] == '\0') &&
           (pfVar4 = (float *)thunk_FUN_005b0c81(), *pfVar4 < 0.0 != (*pfVar4 == 0.0))) &&
          (pfVar4 = (float *)thunk_FUN_005b0c0e(), *pfVar4 < 0.0 != (*pfVar4 == 0.0))) {
    if ((char)in_ECX[0x95] == '\0') {
      if (0.01 < (float)in_ECX[0x9a]) {
        FUN_005b46d6(in_ECX[0x87]);
        iVar6 = FUN_0057b6bd();
        if (((iVar6 != 0) && (*(int **)(iVar6 + 0x4c) != (int *)0x0)) &&
           (iVar6 = (**(code **)(**(int **)(iVar6 + 0x4c) + 0xc))(), iVar6 == 0x9493)) {
          FUN_0056ada8();
        }
      }
    }
    else {
      fVar1 = *(float *)(iVar7 + 0x4fc) + (float)in_ECX[0x9a];
      in_ECX[0x9a] = (int)fVar1;
      if (1.0 < fVar1) {
        in_ECX[0x9a] = 0x3f800000;
      }
      *(undefined1 *)(in_ECX + 0x95) = 0;
    }
  }
  FUN_005b142a(param_1);
  if (local_5 != '\0') {
    param_1 = (float)in_ECX[0x8f] - param_1;
    in_ECX[0x8f] = (int)param_1;
    if (param_1 < 0.0 != (param_1 == 0.0)) {
      (**(code **)(*in_ECX + 0x28))(0,0x5000);
    }
  }
  return;
}


