/*
 * Program: BF1942_r.exe
 * Function: FUN_00751c98
 * Entry: 00751c98
 * Naming: address-based
 */


void FUN_00751c98(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  int iVar14;
  int in_ECX;
  float *in_EDX;
  int iVar15;
  float local_74 [4];
  float local_64 [4];
  float local_54 [4];
  float local_44 [16];
  
  pfVar13 = (float *)(in_ECX + 8);
  iVar14 = 0;
  do {
    local_74[iVar14] = pfVar13[-2];
    iVar15 = iVar14 + 1;
    local_64[iVar14] = pfVar13[-1];
    local_54[iVar14] = *pfVar13;
    local_44[iVar14] = pfVar13[1];
    pfVar13 = pfVar13 + 4;
    iVar14 = iVar15;
  } while (iVar15 < 4);
  fVar1 = local_44[3] * local_54[2];
  fVar6 = local_44[2] * local_54[3];
  fVar5 = local_54[1] * local_44[3];
  fVar7 = local_44[1] * local_54[3];
  fVar8 = local_54[1] * local_44[2];
  fVar2 = local_44[1] * local_54[2];
  fVar4 = local_54[0] * local_44[3];
  fVar9 = local_44[0] * local_54[3];
  fVar10 = local_54[0] * local_44[2];
  fVar3 = local_44[0] * local_54[2];
  fVar11 = local_54[0] * local_44[1];
  fVar12 = local_44[0] * local_54[1];
  *in_EDX = local_64[1] * fVar1 + local_64[2] * fVar7 + local_64[3] * fVar8;
  *in_EDX = *in_EDX - (local_64[1] * fVar6 + local_64[2] * fVar5 + local_64[3] * fVar2);
  in_EDX[1] = local_64[0] * fVar6 + local_64[2] * fVar4 + local_64[3] * fVar3;
  in_EDX[1] = in_EDX[1] - (local_64[0] * fVar1 + local_64[2] * fVar9 + local_64[3] * fVar10);
  in_EDX[2] = local_64[0] * fVar5 + local_64[1] * fVar9 + local_64[3] * fVar11;
  in_EDX[2] = in_EDX[2] - (local_64[0] * fVar7 + local_64[1] * fVar4 + local_64[3] * fVar12);
  in_EDX[3] = local_64[0] * fVar2 + local_64[1] * fVar10 + local_64[2] * fVar12;
  in_EDX[3] = in_EDX[3] - (local_64[0] * fVar8 + local_64[1] * fVar3 + local_64[2] * fVar11);
  in_EDX[4] = local_74[1] * fVar6 + local_74[2] * fVar5 + local_74[3] * fVar2;
  in_EDX[4] = in_EDX[4] - (local_74[1] * fVar1 + local_74[2] * fVar7 + local_74[3] * fVar8);
  in_EDX[5] = local_74[2] * fVar9 + local_74[0] * fVar1 + local_74[3] * fVar10;
  in_EDX[5] = in_EDX[5] - (local_74[2] * fVar4 + local_74[0] * fVar6 + local_74[3] * fVar3);
  in_EDX[6] = local_74[1] * fVar4 + local_74[0] * fVar7 + local_74[3] * fVar12;
  in_EDX[6] = in_EDX[6] - (local_74[1] * fVar9 + local_74[0] * fVar5 + local_74[3] * fVar11);
  in_EDX[7] = local_74[1] * fVar3 + local_74[2] * fVar11 + local_74[0] * fVar8;
  in_EDX[7] = in_EDX[7] - (local_74[1] * fVar10 + local_74[2] * fVar12 + local_74[0] * fVar2);
  fVar2 = local_74[2] * local_64[3];
  fVar1 = local_74[3] * local_64[2];
  fVar3 = local_74[1] * local_64[3];
  fVar4 = local_74[3] * local_64[1];
  fVar5 = local_74[1] * local_64[2];
  fVar6 = local_74[2] * local_64[1];
  fVar7 = local_74[0] * local_64[3];
  fVar8 = local_74[3] * local_64[0];
  fVar9 = local_74[0] * local_64[2];
  fVar10 = local_74[2] * local_64[0];
  fVar11 = local_74[0] * local_64[1];
  fVar12 = local_74[1] * local_64[0];
  in_EDX[8] = fVar5 * local_44[3] + local_44[1] * fVar2 + fVar4 * local_44[2];
  in_EDX[8] = in_EDX[8] - (fVar6 * local_44[3] + fVar3 * local_44[2] + local_44[1] * fVar1);
  in_EDX[9] = fVar10 * local_44[3] + fVar7 * local_44[2] + local_44[0] * fVar1;
  in_EDX[9] = in_EDX[9] - (fVar9 * local_44[3] + local_44[0] * fVar2 + fVar8 * local_44[2]);
  in_EDX[10] = fVar11 * local_44[3] + local_44[0] * fVar3 + fVar8 * local_44[1];
  in_EDX[10] = in_EDX[10] - (fVar12 * local_44[3] + fVar7 * local_44[1] + local_44[0] * fVar4);
  in_EDX[0xb] = fVar12 * local_44[2] + fVar9 * local_44[1] + local_44[0] * fVar6;
  in_EDX[0xb] = in_EDX[0xb] - (fVar11 * local_44[2] + fVar10 * local_44[1] + local_44[0] * fVar5);
  in_EDX[0xc] = fVar3 * local_54[2] + local_54[1] * fVar1 + fVar6 * local_54[3];
  in_EDX[0xc] = in_EDX[0xc] - (fVar4 * local_54[2] + local_54[1] * fVar2 + fVar5 * local_54[3]);
  iVar14 = 0;
  in_EDX[0xd] = fVar8 * local_54[2] + local_54[0] * fVar2 + fVar9 * local_54[3];
  in_EDX[0xd] = in_EDX[0xd] - (fVar7 * local_54[2] + local_54[0] * fVar1 + fVar10 * local_54[3]);
  in_EDX[0xe] = fVar12 * local_54[3] + fVar7 * local_54[1] + local_54[0] * fVar4;
  in_EDX[0xe] = in_EDX[0xe] - (fVar11 * local_54[3] + local_54[0] * fVar3 + fVar8 * local_54[1]);
  in_EDX[0xf] = fVar11 * local_54[2] + fVar10 * local_54[1] + local_54[0] * fVar5;
  in_EDX[0xf] = in_EDX[0xf] - (fVar12 * local_54[2] + fVar9 * local_54[1] + local_54[0] * fVar6);
  fVar1 = in_EDX[3];
  fVar2 = in_EDX[2];
  fVar3 = *in_EDX;
  fVar4 = in_EDX[1];
  do {
    in_EDX[iVar14] =
         (1.0 / (local_74[1] * fVar4 +
                local_74[0] * fVar3 + local_74[2] * fVar2 + local_74[3] * fVar1)) * in_EDX[iVar14];
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x10);
  return;
}


