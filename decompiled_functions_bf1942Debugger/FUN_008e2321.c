/*
 * Program: BF1942_r.exe
 * Function: FUN_008e2321
 * Entry: 008e2321
 * Naming: address-based
 */


float * FUN_008e2321(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float10 fVar12;
  
  iVar9 = *(int *)(param_1 + 0x17c);
  pfVar1 = (float *)(iVar9 + 0x2c);
  if (*(char *)(iVar9 + 0x50) == '\0') {
    fVar2 = *(float *)(param_1 + 0x154);
    fVar12 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    if ((float10)10.0 < fVar12 - (float10)fVar2) {
      *pfVar1 = *pfVar1 * 0.99;
      *(float *)(iVar9 + 0x30) = *(float *)(iVar9 + 0x30) * 0.99;
      *(float *)(iVar9 + 0x34) = *(float *)(iVar9 + 0x34) * 0.99;
    }
  }
  else {
    if (*(char *)(iVar9 + 0x51) == '\0') {
      fVar12 = (float10)FUN_008471ac();
      *(float *)(iVar9 + 0x30) = (float)(fVar12 * (float10)0.1 + (float10)*(float *)(iVar9 + 0x30));
    }
    else {
      fVar2 = *(float *)(iVar9 + 0x60);
      fVar3 = *(float *)(iVar9 + 8);
      fVar4 = *(float *)(iVar9 + 100);
      fVar5 = *(float *)(iVar9 + 0xc);
      fVar6 = *(float *)(iVar9 + 0x68);
      fVar7 = *(float *)(iVar9 + 0x10);
      fVar8 = *(float *)(iVar9 + 0x6c) - *(float *)(iVar9 + 8);
      fVar10 = *(float *)(iVar9 + 0x70) - *(float *)(iVar9 + 0xc);
      fVar11 = *(float *)(iVar9 + 0x74) - *(float *)(iVar9 + 0x10);
      FUN_00847041();
      FUN_00847041();
      FUN_00847041();
      FUN_0070d050();
      FUN_0070d050();
      fVar12 = (float10)thunk_FUN_004273e3(fVar8 * fVar8 + fVar10 * fVar10 + fVar11 * fVar11);
      fVar8 = (float)(((float10)1.0 / ((float10)0.0 + (float10)0.0 * (float10)0.0)) * fVar12);
      thunk_FUN_0042be2c();
      *pfVar1 = (*(float *)(iVar9 + 0x6c) - ((fVar2 - fVar3) * fVar8 + *(float *)(iVar9 + 8))) * 0.8
                + *pfVar1;
      *(float *)(iVar9 + 0x30) =
           (*(float *)(iVar9 + 0x70) - ((fVar4 - fVar5) * fVar8 + *(float *)(iVar9 + 0xc))) * 0.8 +
           *(float *)(iVar9 + 0x30);
      *(float *)(iVar9 + 0x34) =
           (*(float *)(iVar9 + 0x74) - ((fVar6 - fVar7) * fVar8 + *(float *)(iVar9 + 0x10))) * 0.8 +
           *(float *)(iVar9 + 0x34);
    }
    *(undefined1 *)(iVar9 + 0x50) = 0;
  }
  return pfVar1;
}


