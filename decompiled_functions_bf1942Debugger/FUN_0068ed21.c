/*
 * Program: BF1942_r.exe
 * Function: FUN_0068ed21
 * Entry: 0068ed21
 * Naming: address-based
 */


void FUN_0068ed21(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  char cVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  float10 fVar11;
  undefined1 local_34 [16];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_8;
  
  pfVar5 = param_2;
  FUN_00727b25(param_2);
  pfVar7 = (float *)FUN_00634cdf(&local_24);
  param_2[0x21] = *pfVar7;
  param_2[0x22] = pfVar7[1];
  param_2[0x23] = pfVar7[2];
  fVar11 = (float10)FUN_0068e1b9();
  param_2[0x24] = (float)fVar11;
  uVar8 = FUN_0068ba23();
  if ((uVar8 < 0x11) || (10 < param_3)) {
    FUN_0068e8aa(param_1);
  }
  else {
    pfVar7 = &local_18;
    local_18 = 0.5;
    local_14 = 0.0;
    local_10 = 0.5;
    FUN_0068d5e6(&local_24);
    pfVar7 = (float *)FUN_0063f47f(pfVar7);
    local_18 = *pfVar7;
    local_14 = pfVar7[1];
    local_10 = pfVar7[2];
    puVar9 = (undefined4 *)thunk_FUN_00494ed3(0x2a4);
    if (puVar9 == (undefined4 *)0x0) {
      pfVar7 = (float *)0x0;
    }
    else {
      pfVar7 = (float *)(puVar9 + 1);
      *puVar9 = 4;
      _vector_constructor_iterator_(pfVar7,0xa8,4,FUN_0068e849);
    }
    param_2[0x25] = (float)pfVar7;
    local_20 = local_14 * 0.0;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *pfVar7 = local_18 * 0.0 + *param_2;
    pfVar7[2] = local_10 * 0.0 + fVar2;
    pfVar7[1] = local_20 + fVar1;
    pfVar7 = (float *)param_2[0x25];
    pfVar7[3] = local_18 + *pfVar7;
    pfVar7[5] = local_10 + pfVar7[2];
    pfVar7[4] = local_14 + pfVar7[1];
    fVar3 = param_2[0x25];
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *(float *)((int)fVar3 + 0xa8) = local_18 + *param_2;
    *(float *)((int)fVar3 + 0xb0) = local_10 * 0.0 + fVar2;
    *(float *)((int)fVar3 + 0xac) = local_20 + fVar1;
    fVar1 = param_2[0x25];
    *(float *)((int)fVar1 + 0xb4) = local_18 + *(float *)((int)fVar1 + 0xa8);
    *(float *)((int)fVar1 + 0xb8) = local_14 + *(float *)((int)fVar1 + 0xac);
    *(float *)((int)fVar1 + 0xbc) = local_10 + *(float *)((int)fVar1 + 0xb0);
    fVar3 = param_2[0x25];
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *(float *)((int)fVar3 + 0x150) = local_18 * 0.0 + *param_2;
    *(float *)((int)fVar3 + 0x158) = local_10 + fVar2;
    *(float *)((int)fVar3 + 0x154) = local_20 + fVar1;
    fVar1 = param_2[0x25];
    *(float *)((int)fVar1 + 0x15c) = local_18 + *(float *)((int)fVar1 + 0x150);
    *(float *)((int)fVar1 + 0x164) = local_10 + *(float *)((int)fVar1 + 0x158);
    *(float *)((int)fVar1 + 0x160) = local_14 + *(float *)((int)fVar1 + 0x154);
    fVar3 = param_2[0x25];
    local_24 = local_18;
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *(float *)((int)fVar3 + 0x1f8) = local_18 + *param_2;
    *(float *)((int)fVar3 + 0x200) = local_10 + fVar2;
    *(float *)((int)fVar3 + 0x1fc) = local_20 + fVar1;
    fVar1 = param_2[0x25];
    local_1c = local_10 + *(float *)((int)fVar1 + 0x200);
    *(float *)((int)fVar1 + 0x204) = local_18 + *(float *)((int)fVar1 + 0x1f8);
    *(float *)((int)fVar1 + 0x208) = local_14 + *(float *)((int)fVar1 + 0x1fc);
    *(float *)((int)fVar1 + 0x20c) = local_1c;
    uVar8 = 0;
    do {
      *(float *)((int)param_2[0x25] + 4 + uVar8) = param_2[1];
      *(float *)((int)param_2[0x25] + 0x10 + uVar8) = param_2[4];
      uVar8 = uVar8 + 0xa8;
    } while (uVar8 < 0x2a0);
    local_8 = param_3 + 1;
    param_2 = (float *)0x0;
    do {
      FUN_0068c9ee(0);
      piVar10 = *(int **)(param_1 + 4);
      if (piVar10 != *(int **)(param_1 + 8)) {
        do {
          iVar4 = *piVar10;
          cVar6 = FUN_0068d743(*(undefined4 *)(iVar4 + 0x50),*(undefined4 *)(iVar4 + 0x54),
                               *(undefined4 *)(iVar4 + 0x58),*(undefined4 *)(iVar4 + 0x5c));
          if (cVar6 != '\0') {
            FUN_0068e98f(piVar10);
          }
          piVar10 = piVar10 + 1;
        } while (piVar10 != *(int **)(param_1 + 8));
      }
      FUN_0068ed21(local_34,(int)pfVar5[0x25] + (int)param_2,local_8);
      FUN_0068d987();
      param_2 = (float *)((int)param_2 + 0xa8);
    } while (param_2 < 0x2a0);
  }
  return;
}


