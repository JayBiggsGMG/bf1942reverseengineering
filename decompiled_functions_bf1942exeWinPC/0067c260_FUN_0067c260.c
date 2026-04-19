// Function: FUN_0067c260
// Address: 0067c260


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0067c260(float *param_1,float *param_2)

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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int iVar29;
  int iVar30;
  
  fVar7 = param_1[4];
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar8 = param_1[6];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  fVar9 = param_1[7];
  fVar5 = param_1[5];
  fVar6 = param_1[9];
  fVar10 = param_1[8];
  fVar11 = param_1[10];
  fVar12 = param_1[0xb];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  fVar16 = param_1[0xf];
  fVar17 = fVar16 * fVar11;
  fVar18 = fVar12 * fVar15;
  fVar19 = fVar8 * fVar16;
  fVar20 = fVar9 * fVar15;
  fVar21 = fVar8 * fVar12;
  fVar22 = fVar9 * fVar11;
  fVar23 = fVar3 * fVar16;
  fVar26 = fVar4 * fVar15;
  fVar24 = fVar3 * fVar12;
  fVar27 = fVar4 * fVar11;
  fVar25 = fVar3 * fVar9;
  fVar28 = fVar4 * fVar8;
  *param_2 = fVar5 * fVar17 + fVar6 * fVar20 + fVar14 * fVar21;
  *param_2 = *param_2 - (fVar5 * fVar18 + fVar6 * fVar19 + fVar14 * fVar22);
  param_2[1] = fVar2 * fVar18 + fVar6 * fVar23 + fVar14 * fVar27;
  param_2[1] = param_2[1] - (fVar2 * fVar17 + fVar6 * fVar26 + fVar14 * fVar24);
  param_2[2] = fVar2 * fVar19 + fVar5 * fVar26 + fVar14 * fVar25;
  param_2[2] = param_2[2] - (fVar2 * fVar20 + fVar5 * fVar23 + fVar14 * fVar28);
  param_2[3] = fVar2 * fVar22 + fVar5 * fVar24 + fVar28 * fVar6;
  param_2[3] = param_2[3] - (fVar2 * fVar21 + fVar5 * fVar27 + fVar25 * fVar6);
  param_2[4] = fVar7 * fVar18 + fVar10 * fVar19 + fVar13 * fVar22;
  param_2[4] = param_2[4] - (fVar7 * fVar17 + fVar10 * fVar20 + fVar13 * fVar21);
  param_2[5] = fVar10 * fVar26 + fVar1 * fVar17 + fVar13 * fVar24;
  param_2[5] = param_2[5] - (fVar10 * fVar23 + fVar1 * fVar18 + fVar13 * fVar27);
  param_2[6] = fVar7 * fVar23 + fVar1 * fVar20 + fVar13 * fVar28;
  param_2[6] = param_2[6] - (fVar7 * fVar26 + fVar1 * fVar19 + fVar13 * fVar25);
  param_2[7] = fVar7 * fVar27 + fVar10 * fVar25 + fVar1 * fVar21;
  param_2[7] = param_2[7] - (fVar7 * fVar24 + fVar10 * fVar28 + fVar1 * fVar22);
  fVar17 = fVar10 * fVar14;
  fVar23 = fVar13 * fVar6;
  fVar18 = fVar7 * fVar14;
  fVar19 = fVar13 * fVar5;
  fVar24 = fVar7 * fVar6;
  fVar20 = fVar10 * fVar5;
  fVar14 = fVar1 * fVar14;
  fVar21 = fVar13 * fVar2;
  fVar6 = fVar1 * fVar6;
  fVar22 = fVar10 * fVar2;
  fVar5 = fVar1 * fVar5;
  fVar2 = fVar7 * fVar2;
  param_2[8] = fVar24 * fVar16 + fVar9 * fVar17 + fVar19 * fVar12;
  param_2[8] = param_2[8] - (fVar20 * fVar16 + fVar18 * fVar12 + fVar9 * fVar23);
  param_2[9] = fVar22 * fVar16 + fVar14 * fVar12 + fVar4 * fVar23;
  param_2[9] = param_2[9] - (fVar6 * fVar16 + fVar4 * fVar17 + fVar21 * fVar12);
  param_2[10] = fVar5 * fVar16 + fVar4 * fVar18 + fVar21 * fVar9;
  param_2[10] = param_2[10] - (fVar2 * fVar16 + fVar14 * fVar9 + fVar4 * fVar19);
  param_2[0xb] = fVar2 * fVar12 + fVar6 * fVar9 + fVar4 * fVar20;
  param_2[0xb] = param_2[0xb] - (fVar5 * fVar12 + fVar22 * fVar9 + fVar4 * fVar24);
  param_2[0xc] = fVar18 * fVar11 + fVar8 * fVar23 + fVar20 * fVar15;
  param_2[0xc] = param_2[0xc] - (fVar19 * fVar11 + fVar8 * fVar17 + fVar24 * fVar15);
  param_2[0xd] = fVar21 * fVar11 + fVar3 * fVar17 + fVar6 * fVar15;
  param_2[0xd] = param_2[0xd] - (fVar14 * fVar11 + fVar3 * fVar23 + fVar22 * fVar15);
  param_2[0xe] = fVar2 * fVar15 + fVar14 * fVar8 + fVar3 * fVar19;
  param_2[0xe] = param_2[0xe] - (fVar5 * fVar15 + fVar3 * fVar18 + fVar21 * fVar8);
  param_2[0xf] = fVar5 * fVar11 + fVar22 * fVar8 + fVar3 * fVar24;
  param_2[0xf] = param_2[0xf] - (fVar2 * fVar11 + fVar6 * fVar8 + fVar3 * fVar20);
  fVar1 = _DAT_008c53c8 /
          (fVar13 * param_2[3] + fVar10 * param_2[2] + fVar1 * *param_2 + fVar7 * param_2[1]);
  iVar29 = 0;
  do {
    iVar30 = iVar29 + 1;
    param_2[iVar29] = fVar1 * param_2[iVar29];
    iVar29 = iVar30;
  } while (iVar30 < 0x10);
  return;
}


