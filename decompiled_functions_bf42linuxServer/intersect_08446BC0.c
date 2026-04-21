// Original: intersect
// Cleaned: intersect
// Address: 0x08446BC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BoundingBox::intersect(dice::ref2::BoundingBox const&) const */

undefined4 __thiscall dice::ref2::BoundingBox::intersect(BoundingBox *this,BoundingBox *param_1)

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
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  
  fVar17 = (*(float *)(this + 0x30) - *(float *)this) * _DAT_086648e8;
  fVar18 = (*(float *)(this + 0x34) - *(float *)(this + 4)) * _DAT_086648e8;
  fVar1 = (*(float *)(this + 0x38) - *(float *)(this + 8)) * _DAT_086648e8;
  fVar8 = (*(float *)(this + 0x18) - *(float *)this) * _DAT_086648e8;
  fVar9 = (*(float *)(this + 0x1c) - *(float *)(this + 4)) * _DAT_086648e8;
  fVar10 = (*(float *)(this + 0x20) - *(float *)(this + 8)) * _DAT_086648e8;
  fVar13 = (*(float *)(this + 0x10) - *(float *)(this + 4)) * _DAT_086648e8;
  fVar14 = (*(float *)(this + 0x14) - *(float *)(this + 8)) * _DAT_086648e8;
  fVar12 = (*(float *)(this + 0xc) - *(float *)this) * _DAT_086648e8;
  fVar7 = SQRT(fVar1 * fVar1 + fVar17 * fVar17 + fVar18 * fVar18);
  fVar11 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8);
  fVar15 = SQRT(fVar14 * fVar14 + fVar12 * fVar12 + fVar13 * fVar13);
  fVar16 = 1.0 / fVar7;
  fVar17 = fVar17 * fVar16;
  fVar18 = fVar18 * fVar16;
  fVar16 = fVar16 * fVar1;
  fVar1 = 1.0 / fVar11;
  fVar8 = fVar8 * fVar1;
  fVar9 = fVar9 * fVar1;
  fVar10 = fVar10 * fVar1;
  fVar1 = 1.0 / fVar15;
  fVar12 = fVar12 * fVar1;
  fVar13 = fVar13 * fVar1;
  fVar14 = fVar14 * fVar1;
  fVar30 = (*(float *)(param_1 + 0x30) - *(float *)param_1) * _DAT_086648e8;
  fVar31 = (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 4)) * _DAT_086648e8;
  fVar20 = (*(float *)(param_1 + 0x38) - *(float *)(param_1 + 8)) * _DAT_086648e8;
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0x1c);
  fVar6 = *(float *)(param_1 + 0x20);
  fVar33 = (fVar3 - fVar1) * _DAT_086648e8;
  fVar34 = (fVar5 - fVar2) * _DAT_086648e8;
  fVar32 = (fVar6 - fVar4) * _DAT_086648e8;
  fVar25 = (*(float *)(param_1 + 0x10) - *(float *)(param_1 + 4)) * _DAT_086648e8;
  fVar26 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 8)) * _DAT_086648e8;
  fVar24 = (*(float *)(param_1 + 0xc) - *(float *)param_1) * _DAT_086648e8;
  fVar19 = SQRT(fVar20 * fVar20 + fVar30 * fVar30 + fVar31 * fVar31);
  fVar23 = SQRT(fVar32 * fVar32 + fVar33 * fVar33 + fVar34 * fVar34);
  fVar27 = SQRT(fVar26 * fVar26 + fVar24 * fVar24 + fVar25 * fVar25);
  fVar29 = 1.0 / fVar19;
  fVar30 = fVar30 * fVar29;
  fVar31 = fVar31 * fVar29;
  fVar29 = fVar29 * fVar20;
  fVar21 = 1.0 / fVar23;
  fVar20 = fVar33 * fVar21;
  fVar22 = fVar32 * fVar21;
  fVar21 = fVar21 * fVar34;
  fVar28 = 1.0 / fVar27;
  fVar24 = fVar24 * fVar28;
  fVar25 = fVar25 * fVar28;
  fVar26 = fVar26 * fVar28;
  getCentre();
  getCentre();
  fVar32 = fVar32 - (fVar6 - fVar4);
  fVar33 = fVar33 - (fVar3 - fVar1);
  fVar34 = fVar34 - (fVar5 - fVar2);
  fVar28 = fVar29 * fVar16 + fVar31 * fVar18 + fVar30 * fVar17;
  fVar4 = fVar22 * fVar16 + fVar20 * fVar17 + fVar21 * fVar18;
  fVar6 = ABS(fVar28);
  fVar5 = ABS(fVar4);
  fVar3 = fVar26 * fVar16 + fVar24 * fVar17 + fVar25 * fVar18;
  fVar2 = ABS(fVar3);
  fVar1 = fVar17 * fVar33 + fVar18 * fVar34 + fVar16 * fVar32;
  if (ABS(fVar1) <= fVar6 * fVar19 + fVar5 * fVar23 + fVar2 * fVar27 + fVar7) {
    fVar36 = fVar30 * fVar8 + fVar31 * fVar9 + fVar29 * fVar10;
    fVar37 = ABS(fVar36);
    fVar17 = fVar20 * fVar8 + fVar21 * fVar9 + fVar22 * fVar10;
    fVar16 = ABS(fVar17);
    fVar18 = fVar24 * fVar8 + fVar25 * fVar9 + fVar26 * fVar10;
    fVar35 = ABS(fVar18);
    fVar8 = fVar33 * fVar8 + fVar9 * fVar34 + fVar10 * fVar32;
    if (ABS(fVar8) <= fVar35 * fVar27 + fVar37 * fVar19 + fVar16 * fVar23 + fVar11) {
      fVar42 = fVar30 * fVar12 + fVar31 * fVar13 + fVar29 * fVar14;
      fVar41 = ABS(fVar42);
      fVar39 = fVar20 * fVar12 + fVar21 * fVar13 + fVar22 * fVar14;
      fVar40 = ABS(fVar39);
      fVar38 = fVar24 * fVar12 + fVar25 * fVar13 + fVar26 * fVar14;
      fVar10 = ABS(fVar38);
      fVar9 = fVar33 * fVar12 + fVar13 * fVar34 + fVar14 * fVar32;
      if (((((ABS(fVar9) <= fVar41 * fVar19 + fVar40 * fVar23 + fVar10 * fVar27 + fVar15) &&
            (ABS(fVar30 * fVar33 + fVar31 * fVar34 + fVar29 * fVar32) <=
             fVar7 * fVar6 + fVar11 * fVar37 + fVar15 * fVar41 + fVar19)) &&
           (ABS(fVar20 * fVar33 + fVar21 * fVar34 + fVar22 * fVar32) <=
            fVar40 * fVar15 + fVar11 * fVar16 + fVar7 * fVar5 + fVar23)) &&
          (((ABS(fVar24 * fVar33 + fVar25 * fVar34 + fVar26 * fVar32) <=
             fVar10 * fVar15 + fVar11 * fVar35 + fVar7 * fVar2 + fVar27 &&
            (ABS(fVar9 * fVar36 - fVar8 * fVar42) <=
             fVar23 * fVar2 + fVar27 * fVar5 + fVar11 * fVar41 + fVar15 * fVar37)) &&
           ((ABS(fVar9 * fVar17 - fVar8 * fVar39) <=
             fVar19 * fVar2 + fVar27 * fVar6 + fVar11 * fVar40 + fVar16 * fVar15 &&
            ((ABS(fVar9 * fVar18 - fVar8 * fVar38) <=
              fVar19 * fVar5 + fVar23 * fVar6 + fVar11 * fVar10 + fVar35 * fVar15 &&
             (ABS(fVar1 * fVar42 - fVar9 * fVar28) <=
              fVar23 * fVar35 + fVar27 * fVar16 + fVar7 * fVar41 + fVar15 * fVar6)))))))) &&
         ((ABS(fVar1 * fVar39 - fVar9 * fVar4) <=
           fVar5 * fVar15 + fVar7 * fVar40 + fVar19 * fVar35 + fVar27 * fVar37 &&
          ((((ABS(fVar1 * fVar38 - fVar3 * fVar9) <=
              fVar23 * fVar37 + fVar19 * fVar16 + fVar7 * fVar10 + fVar15 * fVar2 &&
             (ABS(fVar8 * fVar28 - fVar1 * fVar36) <=
              fVar7 * fVar37 + fVar6 * fVar11 + fVar27 * fVar40 + fVar23 * fVar10)) &&
            (ABS(fVar8 * fVar4 - fVar1 * fVar17) <=
             fVar7 * fVar16 + fVar11 * fVar5 + fVar27 * fVar41 + fVar19 * fVar10)) &&
           (ABS(fVar8 * fVar3 - fVar1 * fVar18) <=
            fVar7 * fVar35 + fVar11 * fVar2 + fVar19 * fVar40 + fVar41 * fVar23)))))) {
        return 1;
      }
    }
  }
  return 0;
}

