/*
 * Program: BF1942_r.exe
 * Function: FUN_0057eed5
 * Entry: 0057eed5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057eed5(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *in_ECX;
  int iVar8;
  float10 fVar9;
  float fVar10;
  undefined1 local_dc [64];
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00c3b260 != '\0') {
    return;
  }
  if ((char)in_ECX[0x74] != '\0') {
    if ((float)in_ECX[0x5d] == -1.0) {
      return;
    }
    if ((10.0 < (float)in_ECX[0x5d]) && (in_ECX[0x62] == -1)) {
      FUN_0057e9eb();
    }
    if (in_ECX[0x62] != -1) {
      piVar2 = (int *)(**(code **)(*DAT_00c285dc + 0x18))();
      if (piVar2 == (int *)0x0) {
        FUN_0057e9eb();
      }
      else {
        iVar8 = thunk_FUN_004204e0();
        if (*(char *)(iVar8 + 0xa9) == '\0') {
          uVar3 = (**(code **)(*piVar2 + 0x38))();
          FUN_0057ec73(1,uVar3);
          iVar8 = thunk_FUN_004204e0();
          iVar8 = (**(code **)(*(int *)(*(int *)(iVar8 + 0xa4) + 0x11c) + 0x34))();
          in_ECX[0x73] = iVar8;
        }
      }
    }
    thunk_FUN_0042aa27();
    if (in_ECX[0x62] == -1) {
      if (*(int *)(DAT_00c1c248 + 0x710) == 1) {
        local_14 = 0.0;
        local_2c = (float)in_ECX[0x6f];
        local_10 = 0.0;
        local_28 = (float)in_ECX[0x70];
        local_c = 0.0;
        local_24 = (float)in_ECX[0x71];
        if (3.0 <= (float)in_ECX[0x5d]) {
          piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x20))();
          if ((piVar2 == (int *)0x0) || (5.0 <= (float)in_ECX[0x5d])) goto LAB_0057f58f;
          local_28 = local_28 + 30.0;
          fVar10 = ((float)in_ECX[0x5d] - 3.0) * 0.5;
          uVar3 = (**(code **)(*piVar2 + 0x34))();
          FUN_0056e2ef(in_ECX + 0x6f,uVar3,fVar10);
          fVar9 = (float10)FUN_0057e5a0(0x3ff8000000000000);
          local_5c = (float)fVar9;
          local_58 = 0;
          fVar9 = (float10)thunk_FUN_0046df6b(0x3ff8000000000000);
          local_54 = (float)fVar9;
          local_44 = 0.0;
          local_20 = local_5c;
          local_40 = 1.0;
          local_1c = local_58;
          local_3c = 0;
          local_18 = local_54;
          FUN_0056b6e7(&local_44,((float)in_ECX[0x5d] - 3.0) * 0.5);
          thunk_FUN_0042be2c();
          pfVar5 = &local_20;
        }
        else {
          fVar9 = (float10)thunk_FUN_0046df6b((double)((float)in_ECX[0x5d] * 0.33333334 * 1.57));
          local_14 = (float)in_ECX[0x6f];
          local_28 = (float)(fVar9 * (float10)29.0 + (float10)local_28 + (float10)1.0);
          local_10 = (float)in_ECX[0x70];
          local_c = (float)in_ECX[0x71];
          fVar9 = (float10)FUN_00568715();
          local_5c = (float)fVar9;
          local_58 = 0;
          fVar9 = (float10)thunk_FUN_0049a05d();
          local_54 = (float)fVar9;
          pfVar5 = &local_5c;
        }
        pfVar4 = &local_14;
      }
      else {
        if (*(int *)(DAT_00c1c248 + 0x710) != 0) goto LAB_0057f58f;
        local_2c = 0.0;
        local_44 = (float)in_ECX[0x6f];
        local_28 = 0.0;
        local_40 = (float)in_ECX[0x70];
        local_24 = 0.0;
        local_3c = in_ECX[0x71];
        if (3.0 <= (float)in_ECX[0x5d]) goto LAB_0057f58f;
        fVar9 = (float10)thunk_FUN_0046df6b((double)((float)in_ECX[0x5d] * 0.33333334 * 1.57));
        local_2c = (float)in_ECX[0x6f];
        local_40 = (float)(fVar9 * (float10)29.0 + (float10)local_40 + (float10)1.0);
        local_28 = (float)in_ECX[0x70];
        local_24 = (float)in_ECX[0x71];
        fVar9 = (float10)FUN_00568715();
        local_20 = (float)fVar9;
        local_1c = 0;
        fVar9 = (float10)thunk_FUN_0049a05d();
        pfVar5 = &local_20;
        local_18 = (float)fVar9;
        pfVar4 = &local_2c;
      }
      FUN_0050fa2d(pfVar4,pfVar5);
      (**(code **)(*in_ECX + 0x40))();
    }
    else {
      local_38 = (int *)(**(code **)(*DAT_00c285dc + 0x18))();
      if (local_38 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*local_38 + 0x34))();
        piVar2 = (int *)(**(code **)(*piVar2 + 8))();
        pfVar5 = (float *)(**(code **)(*piVar2 + 0x3c))();
        pfVar4 = local_9c;
        for (iVar8 = 0x10; piVar2 = local_38, iVar8 != 0; iVar8 = iVar8 + -1) {
          *pfVar4 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar4 = pfVar4 + 1;
        }
        (**(code **)(*local_38 + 0x38))();
        local_38 = (int *)FUN_0057b6bd();
        (**(code **)(*piVar2 + 0x38))();
        piVar6 = (int *)FUN_0057b6bd();
        fVar9 = (float10)(**(code **)(*piVar6 + 0x44))();
        local_8 = (float)fVar9;
        (**(code **)(*piVar2 + 0x38))();
        local_34 = (int *)thunk_FUN_004202ba();
        if (local_34 != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*local_34 + 0x98))();
          local_14 = *pfVar5;
          local_10 = pfVar5[1];
          local_c = pfVar5[2];
          fVar9 = (float10)(**(code **)(*local_34 + 0x9c))();
          local_8 = (float)(fVar9 * (float10)local_8);
          local_20 = 0.0;
          local_1c = 0;
          local_18 = 0.0;
          cVar1 = thunk_FUN_0046e1a8(&local_20);
          if (cVar1 == '\0') {
            local_6c = ((local_6c - local_7c * local_c) - local_9c[0] * local_14) +
                       local_8c * local_10;
            local_68 = ((local_68 - local_78 * local_c) - local_9c[1] * local_14) +
                       local_88 * local_10;
            local_64 = ((local_64 - local_74 * local_c) - local_9c[2] * local_14) +
                       local_84 * local_10;
          }
        }
        local_44 = local_8c * local_8 * 0.3;
        local_34 = (int *)(-local_74 * local_8);
        fVar10 = -local_78 * local_8;
        local_30 = fVar10 + local_88 * local_8 * 0.3;
        local_20 = -local_7c * local_8 + local_44;
        local_24 = ((float)local_34 + local_84 * local_8 * 0.3) - (float)in_ECX[0x77];
        local_28 = local_30 - (float)in_ECX[0x76];
        local_2c = local_20 - (float)in_ECX[0x75];
        local_14 = local_2c;
        local_10 = local_28;
        local_c = local_24;
        local_8 = fVar10;
        if ((int *)local_38[0x18] != (int *)0x0) {
          pfVar5 = (float *)(**(code **)(*(int *)local_38[0x18] + 0x38))();
          local_14 = local_2c - *pfVar5 * 0.6;
          local_10 = local_10 - pfVar5[1] * 0.6;
          local_c = local_c - pfVar5[2] * 0.6;
        }
        fVar9 = (float10)thunk_FUN_004a9164(-2.0 / _DAT_00bfbcc4);
        fVar9 = (float10)1.0 - fVar9;
        local_34 = (int *)(float)((float10)local_10 * fVar9);
        local_20 = (float)(fVar9 * (float10)local_14 + (float10)(float)in_ECX[0x75]);
        local_24 = local_64 + (float)((float10)local_c * fVar9) + (float)in_ECX[0x77];
        local_30 = local_68 + (float)local_34 + (float)in_ECX[0x76];
        local_2c = local_6c + local_20;
        local_28 = local_30;
        local_14 = local_2c;
        local_10 = local_30;
        local_c = local_24;
        local_8 = local_24;
        fVar9 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_2c,local_24);
        if ((float10)local_30 < fVar9 + (float10)1.0) {
          local_28 = (float)(fVar9 + (float10)1.0);
        }
        FUN_0057eb87(local_6c,local_68,local_64);
        local_20 = 0.0;
        local_1c = 0x3f800000;
        local_18 = 0.0;
        FUN_0050fa2d(&local_6c,&local_20);
        (**(code **)(*in_ECX + 0x40))(local_dc);
        local_18 = local_24 - local_64;
        in_ECX[0x75] = (int)(local_2c - local_6c);
        in_ECX[0x77] = (int)local_18;
        in_ECX[0x76] = (int)(local_28 - local_68);
      }
    }
  }
LAB_0057f58f:
  puVar7 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
  local_50 = *puVar7;
  local_4c = (float)puVar7[1];
  local_48 = puVar7[2];
  fVar9 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_50,local_48);
  local_8 = (float)(fVar9 + (float10)1.0);
  fVar9 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(local_50,local_48);
  if ((float10)local_8 < fVar9 + (float10)1.0) {
    local_8 = (float)(fVar9 + (float10)1.0);
  }
  if (local_4c < local_8) {
    local_4c = local_8;
    (**(code **)(*in_ECX + 0x38))(&local_50);
  }
  return;
}


