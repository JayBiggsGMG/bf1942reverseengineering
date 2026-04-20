/*
 * Program: BF1942_r.exe
 * Function: FUN_005f8ca9
 * Entry: 005f8ca9
 * Naming: address-based
 */


void FUN_005f8ca9(float param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *in_ECX;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 local_b4 [16];
  undefined1 local_74 [4];
  undefined1 local_70 [4];
  int local_6c;
  int local_68;
  int local_64;
  int *local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float *local_40;
  float local_3c;
  float local_38;
  float local_34;
  int *local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar4 = (**(code **)(*in_ECX + 0x38))();
  if ((uVar4 & 1) == 0) {
    piVar7 = (int *)in_ECX[4];
    pfVar5 = (float *)(**(code **)(*piVar7 + 0x34))();
    local_10 = pfVar5[1];
    local_14 = *pfVar5;
    piVar7 = (int *)piVar7[0x18];
    local_c = pfVar5[2];
    local_60 = piVar7;
    (**(code **)(*piVar7 + 0xc0))(0);
    fVar10 = (float10)(**(code **)(*DAT_00c54448 + 0x5c))(0,0);
    local_8 = (float)fVar10;
    local_30 = (int *)(**(code **)(*DAT_00c285cc + 0x20))();
    local_40 = (float *)(**(code **)(*piVar7 + 0x38))();
    local_58 = param_1 * *local_40;
    local_54 = param_1 * local_40[1];
    local_50 = param_1 * local_40[2];
    local_4c = local_14 - local_58;
    local_48 = local_10 - local_54;
    local_44 = local_c - local_50;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_3c = local_58;
    local_38 = local_54;
    local_34 = local_50;
    local_2c = local_4c;
    local_28 = local_48;
    local_24 = local_44;
    puVar6 = (undefined4 *)thunk_FUN_0041d2fd();
    puVar9 = local_b4;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    cVar3 = (**(code **)(*local_30 + 0xc))
                      (0,local_b4,&local_4c,&local_3c,&local_6c,&local_20,local_74,&local_5c,
                       local_70,0);
    if (cVar3 != '\0') {
      thunk_FUN_0046e4f4(&local_2c,&local_20);
      fVar10 = (float10)thunk_FUN_00428c37();
      if ((float10)(float)in_ECX[7] < fVar10) {
        in_ECX[7] = (int)(float)fVar10;
        in_ECX[8] = 0;
        in_ECX[9] = (int)local_20;
        in_ECX[10] = (int)local_1c;
        in_ECX[0xb] = (int)local_18;
        in_ECX[0xc] = (int)local_14;
        in_ECX[0xd] = (int)local_10;
        in_ECX[0xe] = (int)local_c;
        piVar7 = (int *)thunk_FUN_0047ec56();
        iVar8 = piVar7[2];
        iVar1 = *piVar7;
        in_ECX[0x10] = piVar7[1];
        in_ECX[0xf] = iVar1;
        in_ECX[0x11] = iVar8;
        in_ECX[0x12] = (int)*local_40;
        in_ECX[0x13] = (int)local_40[1];
        in_ECX[0x14] = (int)local_40[2];
        in_ECX[0x15] = 0x3f800000;
        in_ECX[0x1a] = 0;
        in_ECX[0x17] = local_6c;
        in_ECX[0x18] = local_68;
        in_ECX[0x16] = local_5c;
        in_ECX[0x19] = local_64;
        iVar8 = (**(code **)(*DAT_00c54448 + 0x4c))(local_20,local_18);
        in_ECX[0x1b] = iVar8;
      }
      if (local_8 < local_1c) {
        return;
      }
    }
    if ((local_10 <= local_8) && (local_8 <= local_48)) {
      fVar2 = local_10 - local_8;
      local_8 = 1.0 - fVar2 / (local_10 - local_48);
      local_28 = local_38 * local_8;
      local_24 = local_34 * local_8;
      local_20 = local_3c * local_8 + local_4c;
      local_1c = local_28 + local_48;
      local_18 = local_44 + local_24;
      thunk_FUN_0046e4f4(&local_2c,&local_20);
      fVar10 = (float10)thunk_FUN_00428c37();
      local_30 = (int *)(float)fVar10;
      if ((float10)(float)in_ECX[7] < fVar10) {
        (**(code **)(*local_60 + 0xc0))(-fVar2);
        in_ECX[8] = 0;
        in_ECX[9] = (int)local_20;
        in_ECX[10] = (int)local_1c;
        in_ECX[7] = (int)local_30;
        in_ECX[0xb] = (int)local_18;
        in_ECX[0xc] = (int)local_14;
        in_ECX[0xd] = (int)local_10;
        in_ECX[0xe] = (int)local_c;
        piVar7 = (int *)thunk_FUN_0047ec56();
        iVar8 = piVar7[2];
        iVar1 = *piVar7;
        in_ECX[0x10] = piVar7[1];
        in_ECX[0xf] = iVar1;
        in_ECX[0x11] = iVar8;
        in_ECX[0x12] = (int)*local_40;
        in_ECX[0x13] = (int)local_40[1];
        in_ECX[0x14] = (int)local_40[2];
        in_ECX[0x15] = 0x3f800000;
        fVar10 = (float10)thunk_FUN_004273e3(local_3c * local_3c +
                                             local_34 * local_34 + local_38 * local_38);
        in_ECX[0x1a] = 0;
        in_ECX[0x1b] = 1;
        in_ECX[0x16] = (int)(float)(((float10)1 - (float10)local_8) * fVar10);
        in_ECX[0x17] = 0;
        in_ECX[0x18] = 0x3f800000;
        in_ECX[0x19] = 0;
      }
    }
  }
  return;
}


