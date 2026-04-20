/*
 * Program: BF1942_r.exe
 * Function: FUN_005e873e
 * Entry: 005e873e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005e873e(void)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  int iVar13;
  int *in_ECX;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  
  iVar13 = in_ECX[1];
  iVar7 = *in_ECX;
  pfVar1 = (float *)(iVar7 + 0xc);
  fVar9 = *(float *)(iVar13 + 0xc) - *pfVar1;
  fVar10 = *(float *)(iVar13 + 0x10) - *(float *)(iVar7 + 0x10);
  fVar8 = (float)in_ECX[6];
  fVar11 = *(float *)(iVar13 + 0x14) - *(float *)(iVar7 + 0x14);
  fVar3 = fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11;
  pfVar2 = (float *)(in_ECX + 3);
  fVar4 = *(float *)(iVar13 + 0x18) - *(float *)(iVar7 + 0x18);
  if (fVar4 * fVar4 <= fVar3) {
    if (_DAT_00c4cc20 <= fVar3) {
      fVar14 = (float10)thunk_FUN_004273e3(fVar3);
      iVar13 = *in_ECX;
      fVar15 = (float10)fVar4 / fVar14;
      iVar7 = in_ECX[1];
      fVar3 = *(float *)(iVar13 + 0x10);
      fVar4 = *(float *)(iVar7 + 0x10);
      fVar5 = *(float *)(iVar13 + 0x14);
      fVar6 = *(float *)(iVar7 + 0x14);
      fVar16 = (float10)0.5;
      *pfVar2 = (float)((float10)(float)((float10)*(float *)(iVar7 + 0xc) +
                                         (float10)*(float *)(iVar13 + 0xc) + (float10)fVar9 * fVar15
                                        ) * fVar16);
      in_ECX[5] = (int)(float)((float10)(fVar5 + fVar6 + (float)((float10)fVar11 * fVar15)) * fVar16
                              );
      in_ECX[4] = (int)(float)((float10)(fVar3 + fVar4 + (float)((float10)fVar10 * fVar15)) * fVar16
                              );
      in_ECX[6] = (int)(float)(((float10)*(float *)(in_ECX[1] + 0x18) +
                                (float10)*(float *)(*in_ECX + 0x18) + fVar14) * fVar16);
    }
    else {
      *pfVar2 = *pfVar1;
      in_ECX[4] = *(int *)(iVar7 + 0x10);
      in_ECX[5] = *(int *)(iVar7 + 0x14);
      fVar14 = (float10)FUN_004ef93d(*(undefined4 *)(in_ECX[1] + 0x18),*(undefined4 *)(iVar7 + 0x18)
                                    );
      in_ECX[6] = (int)(float)fVar14;
    }
  }
  else {
    if (0.0 <= fVar4) {
      *pfVar2 = *(float *)(iVar13 + 0xc);
      in_ECX[4] = *(int *)(iVar13 + 0x10);
      in_ECX[5] = *(int *)(iVar13 + 0x14);
      iVar13 = *(int *)(in_ECX[1] + 0x18);
    }
    else {
      *pfVar2 = *pfVar1;
      in_ECX[4] = *(int *)(iVar7 + 0x10);
      in_ECX[5] = *(int *)(iVar7 + 0x14);
      iVar13 = *(int *)(iVar7 + 0x18);
    }
    in_ECX[6] = iVar13;
  }
  if (fVar8 == (float)in_ECX[6]) {
    cVar12 = thunk_FUN_0046e1a8(pfVar2);
    if (cVar12 != '\0') {
      return 0;
    }
  }
  return 1;
}


