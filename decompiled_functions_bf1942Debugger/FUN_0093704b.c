/*
 * Program: BF1942_r.exe
 * Function: FUN_0093704b
 * Entry: 0093704b
 * Naming: address-based
 */


int FUN_0093704b(uint param_1,uint param_2,uint param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int in_ECX;
  float *pfVar11;
  ushort *puVar12;
  
  if (*(int *)(in_ECX + 0x1090) == 0) {
    iVar10 = -0x7ff8fff2;
  }
  else {
    if ((((param_1 < *(uint *)(in_ECX + 0x1074)) || (*(uint *)(in_ECX + 0x107c) <= param_1)) ||
        (param_2 < *(uint *)(in_ECX + 0x1080))) || (*(uint *)(in_ECX + 0x1084) <= param_2)) {
      iVar10 = FUN_00936dc4();
      if (iVar10 < 0) {
        return iVar10;
      }
      *(uint *)(in_ECX + 0x107c) = param_1 + 1;
      *(uint *)(in_ECX + 0x1074) = param_1;
      *(uint *)(in_ECX + 0x1080) = param_2;
      *(uint *)(in_ECX + 0x1084) = param_2 + 1;
      if (param_3 != 0) {
        param_3 = *(uint *)(in_ECX + 0x1070);
        pfVar11 = *(float **)(in_ECX + 0x106c);
        puVar12 = (ushort *)
                  (*(int *)(in_ECX + 0x1050) * param_1 + *(int *)(in_ECX + 0x1054) * param_2 +
                   param_3 * 2 + *(int *)(in_ECX + 0x18));
        if (param_3 < *(uint *)(in_ECX + 0x1078)) {
          do {
            uVar1 = *(undefined2 *)(in_ECX + 0x1094);
            uVar2 = puVar12[1];
            fVar7 = (float)(*puVar12 >> ((byte)*(undefined2 *)(in_ECX + 0x1098) & 0x1f) & 0xff) -
                    128.0;
            fVar6 = (float)(uVar2 >> ((byte)*(undefined2 *)(in_ECX + 0x1098) & 0x1f) & 0xff) - 128.0
            ;
            fVar3 = fVar6 * 0.00625893;
            fVar5 = ((float)(*puVar12 >> ((byte)*(undefined2 *)(in_ECX + 0x1094) & 0x1f) & 0xff) -
                    16.0) * 0.00456621;
            fVar4 = fVar5 + fVar3;
            *pfVar11 = fVar4;
            fVar8 = fVar7 * 0.00153632;
            fVar6 = fVar6 * 0.00318811;
            fVar9 = (fVar5 - fVar8) - fVar6;
            pfVar11[1] = fVar9;
            fVar7 = fVar7 * 0.00791071;
            fVar5 = fVar7 + fVar5;
            pfVar11[2] = fVar5;
            pfVar11[3] = 1.0;
            if (0.0 <= fVar4) {
              if (1.0 < fVar4) {
                fVar4 = 1.0;
              }
            }
            else {
              fVar4 = 0.0;
            }
            *pfVar11 = fVar4;
            if (0.0 <= fVar9) {
              if (1.0 < fVar9) {
                fVar9 = 1.0;
              }
            }
            else {
              fVar9 = 0.0;
            }
            pfVar11[1] = fVar9;
            if (0.0 <= fVar5) {
              if (1.0 < fVar5) {
                fVar5 = 1.0;
              }
            }
            else {
              fVar5 = 0.0;
            }
            pfVar11[2] = fVar5;
            fVar4 = ((float)(uVar2 >> ((byte)uVar1 & 0x1f) & 0xff) - 16.0) * 0.00456621;
            fVar3 = fVar4 + fVar3;
            pfVar11[4] = fVar3;
            fVar6 = (fVar4 - fVar8) - fVar6;
            pfVar11[5] = fVar6;
            fVar4 = fVar4 + fVar7;
            pfVar11[6] = fVar4;
            pfVar11[7] = 1.0;
            if (0.0 <= fVar3) {
              if (1.0 < fVar3) {
                fVar3 = 1.0;
              }
            }
            else {
              fVar3 = 0.0;
            }
            pfVar11[4] = fVar3;
            if (0.0 <= fVar6) {
              if (1.0 < fVar6) {
                fVar6 = 1.0;
              }
            }
            else {
              fVar6 = 0.0;
            }
            pfVar11[5] = fVar6;
            if (0.0 <= fVar4) {
              if (1.0 < fVar4) {
                fVar4 = 1.0;
              }
            }
            else {
              fVar4 = 0.0;
            }
            param_3 = param_3 + 2;
            pfVar11[6] = fVar4;
            puVar12 = puVar12 + 2;
            pfVar11 = pfVar11 + 8;
          } while (param_3 < *(uint *)(in_ECX + 0x1078));
        }
      }
    }
    iVar10 = 0;
  }
  return iVar10;
}


