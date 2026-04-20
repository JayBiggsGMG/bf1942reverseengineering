/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9b0a
 * Entry: 005e9b0a
 * Naming: address-based
 */


void FUN_005e9b0a(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int in_ECX;
  float10 fVar9;
  float local_c;
  float local_8;
  
  do {
    pfVar1 = (float *)(param_1 + 3);
    fVar2 = (float)param_1[6] + *(float *)(in_ECX + 0x4c);
    fVar9 = (float10)FUN_004dd28c();
    if ((float10)fVar2 * (float10)fVar2 < fVar9) {
      return;
    }
    fVar2 = (float)param_1[6] * (float)param_1[6];
    fVar3 = *pfVar1 - *(float *)(in_ECX + 0x1c);
    fVar5 = (float)param_1[4] - *(float *)(in_ECX + 0x20);
    fVar6 = (float)param_1[5] - *(float *)(in_ECX + 0x24);
    if ((fVar2 <= fVar3 * fVar3 + fVar6 * fVar6 + fVar5 * fVar5) &&
       (fVar4 = *pfVar1 - *(float *)(in_ECX + 0x28),
       fVar8 = (float)param_1[4] - *(float *)(in_ECX + 0x2c),
       fVar7 = (float)param_1[5] - *(float *)(in_ECX + 0x30),
       fVar2 <= fVar4 * fVar4 + fVar8 * fVar8 + fVar7 * fVar7)) {
      fVar4 = fVar3 * *(float *)(in_ECX + 0x34) +
              fVar6 * *(float *)(in_ECX + 0x3c) + fVar5 * *(float *)(in_ECX + 0x38);
      if (fVar4 < 0.0) {
        return;
      }
      local_c = fVar4 * *(float *)(in_ECX + 0x44) + *(float *)(in_ECX + 0x20);
      local_8 = fVar4 * *(float *)(in_ECX + 0x48) + *(float *)(in_ECX + 0x24);
      fVar4 = (fVar4 * *(float *)(in_ECX + 0x40) + *(float *)(in_ECX + 0x1c)) - *pfVar1;
      if (fVar2 < fVar4 * fVar4 +
                  (local_c - (float)param_1[4]) * (local_c - (float)param_1[4]) +
                  (local_8 - (float)param_1[5]) * (local_8 - (float)param_1[5])) {
        return;
      }
    }
    if (*param_1 == 0) {
      local_8 = (float)param_1[7];
      local_c = fVar3 * *(float *)(in_ECX + 0x34) +
                fVar6 * *(float *)(in_ECX + 0x3c) + fVar5 * *(float *)(in_ECX + 0x38);
      FUN_005e782a(&local_c);
      return;
    }
    FUN_005e9b0a(*param_1);
    param_1 = (int *)param_1[1];
  } while( true );
}


