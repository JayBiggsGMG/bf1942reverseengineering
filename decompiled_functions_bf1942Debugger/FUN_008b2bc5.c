/*
 * Program: BF1942_r.exe
 * Function: FUN_008b2bc5
 * Entry: 008b2bc5
 * Naming: address-based
 */


int FUN_008b2bc5(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int in_ECX;
  float *pfVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float local_30;
  float local_2c;
  float fStack_28;
  int local_18;
  float local_14;
  float local_10;
  int local_c;
  float *local_8;
  
  pfVar7 = param_2;
  FUN_008a5292();
  local_8 = (float *)thunk_FUN_00494ed3(0x30);
  if (local_8 == (float *)0x0) {
    local_8 = (float *)0x0;
  }
  else {
    _vector_constructor_iterator_(local_8,0xc,4,thunk_FUN_00431d84);
  }
  pfVar4 = (float *)thunk_FUN_00494ed3(0x20);
  if (pfVar4 == (float *)0x0) {
    pfVar4 = (float *)0x0;
  }
  else {
    _vector_constructor_iterator_(pfVar4,8,4,(_func_void_ptr_void_ptr *)&LAB_0040a1cd);
  }
  local_14 = param_2[1];
  *local_8 = *param_2;
  iVar5 = (int)param_2 - (int)local_8;
  local_8[1] = param_2[1];
  iVar6 = (int)local_8 - (int)param_2;
  local_8[2] = param_2[2];
  local_c = 1;
  pfVar8 = param_2;
  local_10 = local_14;
  do {
    pfVar10 = pfVar8 + 3;
    fVar1 = pfVar8[4];
    fVar11 = fVar1;
    if ((local_10 <= fVar1) && (fVar11 = local_10, local_14 < fVar1)) {
      local_14 = fVar1;
    }
    local_10 = fVar11;
    param_2 = (float *)0x0;
    local_30 = *pfVar10;
    local_2c = pfVar8[4];
    fStack_28 = pfVar8[5];
    pfVar8 = local_8;
    do {
      if ((float *)local_c == param_2) {
        pfVar8 = (float *)(iVar6 + (int)pfVar10);
        *pfVar8 = local_30;
        pfVar8[1] = local_2c;
        pfVar8[2] = fStack_28;
        break;
      }
      if (pfVar8[1] < local_2c) {
        pfVar12 = (float *)((int)pfVar8 + iVar5);
        fVar1 = *pfVar12;
        fVar11 = pfVar12[1];
        fVar13 = pfVar12[2];
        *pfVar8 = local_30;
        pfVar8[1] = local_2c;
        pfVar8[2] = fStack_28;
        local_30 = fVar1;
        local_2c = fVar11;
        fStack_28 = fVar13;
      }
      param_2 = (float *)((int)param_2 + 1);
      pfVar8 = pfVar8 + 3;
    } while ((int)param_2 < 4);
    local_c = local_c + 1;
    pfVar8 = pfVar10;
    if (3 < local_c) {
      pfVar7 = pfVar7 + 0xc;
      local_18 = 4;
      do {
        fVar1 = pfVar7[1];
        fVar11 = fVar1;
        if ((local_10 <= fVar1) && (fVar11 = local_10, local_14 < fVar1)) {
          local_14 = fVar1;
        }
        local_10 = fVar11;
        local_30 = *pfVar7;
        local_2c = pfVar7[1];
        fStack_28 = pfVar7[2];
        param_2 = (float *)0x4;
        pfVar8 = local_8;
        do {
          if (pfVar8[1] < local_2c) {
            pfVar10 = (float *)((int)pfVar8 + iVar5);
            fVar1 = *pfVar10;
            fVar11 = pfVar10[1];
            fVar13 = pfVar10[2];
            *pfVar8 = local_30;
            pfVar8[1] = local_2c;
            pfVar8[2] = fStack_28;
            local_30 = fVar1;
            local_2c = fVar11;
            fStack_28 = fVar13;
          }
          pfVar8 = pfVar8 + 3;
          param_2 = (float *)((int)param_2 + -1);
        } while (param_2 != (float *)0x0);
        pfVar7 = pfVar7 + 3;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      iVar5 = 0;
      pfVar7 = local_8;
      do {
        pfVar4[iVar5 * 2] = *pfVar7;
        iVar5 = iVar5 + 1;
        pfVar4[iVar5 * 2 + -1] = pfVar7[2];
        pfVar7 = pfVar7 + 3;
      } while (iVar5 < 4);
      pfVar7 = param_1 + 2;
      fVar9 = 1.4013e-45;
      fVar1 = *param_1;
      fVar11 = fVar1 * pfVar4[1] + *pfVar7 * -1.0 * *pfVar4;
      fVar13 = fVar11;
      param_1 = (float *)fVar11;
      param_2 = (float *)fVar11;
      do {
        fVar2 = fVar1 * pfVar4[(int)fVar9 * 2 + 1] + *pfVar7 * -1.0 * pfVar4[(int)fVar9 * 2];
        fVar14 = fVar9;
        fVar3 = fVar2;
        if (((float)param_2 <= fVar2) &&
           (fVar14 = fVar13, fVar3 = (float)param_2, (float)param_1 < fVar2)) {
          fVar11 = fVar9;
          param_1 = (float *)fVar2;
        }
        param_2 = (float *)fVar3;
        fVar9 = (float)((int)fVar9 + 1);
        fVar13 = fVar14;
      } while ((int)fVar9 < 4);
      FUN_007f00ca(*(undefined4 *)(in_ECX + 4),pfVar4 + (int)fVar11 * 2);
      FUN_007f00ca(*(undefined4 *)(in_ECX + 4),pfVar4 + (int)fVar14 * 2);
      thunk_FUN_00494f3a(local_8);
      thunk_FUN_00494f3a(pfVar4);
      return in_ECX;
    }
  } while( true );
}


