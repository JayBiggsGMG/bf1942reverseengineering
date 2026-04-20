/*
 * Program: Battlefield 1942
 * Function: dice::ref2::BoundingBox::inside
 * Entry: 00264bf8
 * Naming: semantic
 */


/* dice::ref2::BoundingBox::inside(dice::ref2::Frustum const&) const */

void __thiscall dice::ref2::BoundingBox::inside(BoundingBox *this,Frustum *param_1)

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
  float *pfVar28;
  byte *pbVar29;
  byte bVar30;
  longlong lVar31;
  byte local_90 [4];
  byte local_8c;
  byte local_8b;
  byte local_8a;
  byte local_89;
  
  pfVar28 = (float *)FUN_007a44a0(this);
  lVar31 = 8;
  fVar1 = *(float *)(param_1 + 100);
  pbVar29 = local_90;
  fVar2 = *(float *)(param_1 + 0x60);
  fVar3 = *(float *)(param_1 + 0x68);
  fVar4 = *(float *)(param_1 + 0x6c);
  fVar5 = *(float *)(param_1 + 0x74);
  fVar6 = *(float *)(param_1 + 0x70);
  fVar7 = *(float *)(param_1 + 0x78);
  fVar8 = *(float *)(param_1 + 0x7c);
  fVar9 = *(float *)(param_1 + 0x84);
  fVar10 = *(float *)(param_1 + 0x80);
  fVar11 = *(float *)(param_1 + 0x88);
  fVar12 = *(float *)(param_1 + 0x8c);
  fVar13 = *(float *)(param_1 + 0x94);
  fVar14 = *(float *)(param_1 + 0x90);
  fVar15 = *(float *)(param_1 + 0x98);
  fVar16 = *(float *)(param_1 + 0x9c);
  fVar17 = *(float *)(param_1 + 0xa4);
  fVar18 = *(float *)(param_1 + 0xa0);
  fVar19 = *(float *)(param_1 + 0xa8);
  fVar20 = *(float *)(param_1 + 0xac);
  fVar21 = *(float *)(param_1 + 0xb4);
  fVar22 = *(float *)(param_1 + 0xb0);
  fVar23 = *(float *)(param_1 + 0xb8);
  fVar24 = *(float *)(param_1 + 0xbc);
  do {
    fVar25 = pfVar28[1];
    fVar26 = *pfVar28;
    fVar27 = pfVar28[2];
    bVar30 = 0.0 < fVar4 + fVar3 * fVar27 + fVar2 * fVar26 + fVar1 * fVar25;
    if (0.0 < fVar8 + fVar7 * fVar27 + fVar6 * fVar26 + fVar5 * fVar25) {
      bVar30 = bVar30 | 2;
    }
    if (0.0 < fVar12 + fVar11 * fVar27 + fVar10 * fVar26 + fVar9 * fVar25) {
      bVar30 = bVar30 | 4;
    }
    if (0.0 < fVar16 + fVar15 * fVar27 + fVar14 * fVar26 + fVar13 * fVar25) {
      bVar30 = bVar30 | 8;
    }
    if (0.0 < fVar20 + fVar19 * fVar27 + fVar18 * fVar26 + fVar17 * fVar25) {
      bVar30 = bVar30 | 0x10;
    }
    if (0.0 < fVar24 + fVar23 * fVar27 + fVar22 * fVar26 + fVar21 * fVar25) {
      bVar30 = bVar30 | 0x20;
    }
    *pbVar29 = bVar30;
    pfVar28 = pfVar28 + 3;
    pbVar29 = pbVar29 + 1;
    lVar31 = lVar31 + -1;
  } while (lVar31 != 0);
  FUN_007a44ec((ulonglong)
               (LZCOUNT((uint)(byte)(local_89 & local_8b & local_90[3] & local_90[1] &
                                    local_8a & local_8c & local_90[2] & local_90[0])) << 0x20) >>
               0x25);
  return;
}


