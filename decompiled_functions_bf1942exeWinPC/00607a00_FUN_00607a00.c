// Function: FUN_00607a00
// Address: 00607a00


void __thiscall FUN_00607a00(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  
  if (*(int *)(param_1 + 8) == 0) {
    if (*(int *)(param_3 + 4) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4) >> 5;
    }
    *(int *)(param_1 + 0x2c) = iVar12;
    pfVar7 = (float *)FUN_0045baf0(iVar12 << 5);
    if (pfVar7 == (float *)0x0) {
      pfVar7 = (float *)0x0;
    }
    else {
      FUN_00401140(pfVar7,0x20,iVar12,FUN_00412560);
    }
    *(float **)(param_1 + 0x30) = pfVar7;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x2c);
    uVar8 = FUN_0045baf0(*(int *)(param_1 + 0x2c) * 4);
    *(undefined4 *)(param_1 + 8) = uVar8;
    pfVar13 = *(float **)(param_3 + 4);
    if (pfVar13 != *(float **)(param_3 + 8)) {
      do {
        pfVar10 = pfVar13;
        pfVar11 = pfVar7;
        for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar11 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar11 = pfVar11 + 1;
        }
        iVar12 = *(int *)(param_2 + 4);
        iVar9 = (int)pfVar7[4] * 0x10 + iVar12;
        pfVar10 = (float *)((int)pfVar7[5] * 0x10 + iVar12);
        fVar1 = *pfVar10 - *(float *)((int)pfVar7[4] * 0x10 + iVar12);
        fVar4 = pfVar10[1] - *(float *)(iVar9 + 4);
        pfVar11 = (float *)((int)pfVar7[6] * 0x10 + iVar12);
        fVar2 = pfVar10[2] - *(float *)(iVar9 + 8);
        fVar5 = *pfVar11 - *pfVar10;
        fVar6 = *(float *)((int)pfVar7[6] * 0x10 + 4 + iVar12) - pfVar10[1];
        fVar3 = pfVar11[2] - pfVar10[2];
        *pfVar7 = fVar6 * fVar2 - fVar3 * fVar4;
        pfVar7[1] = fVar3 * fVar1 - fVar2 * fVar5;
        pfVar7[2] = fVar4 * fVar5 - fVar6 * fVar1;
        FUN_0040e2d0();
        pfVar7[3] = 0.0;
        *(float **)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4) * 4) = pfVar7;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        pfVar13 = pfVar13 + 8;
        pfVar7 = pfVar7 + 8;
      } while (pfVar13 != *(float **)(param_3 + 8));
    }
  }
  return;
}


