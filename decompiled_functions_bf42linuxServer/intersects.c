// Original: intersects
// Cleaned: intersects
// Address: 0x08609590


/* dice::bf::ai::MapPlane::intersects(dice::bf::ai::MapPlane const&) const */

undefined4 __thiscall dice::bf::ai::MapPlane::intersects(MapPlane *this,MapPlane *param_1)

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
  float local_88;
  float local_84;
  float local_78;
  
  fVar13 = *(float *)param_1 - *(float *)this;
  fVar14 = *(float *)(param_1 + 4) - *(float *)(this + 4);
  fVar15 = *(float *)(param_1 + 8) - *(float *)(this + 8);
  fVar1 = *(float *)(this + 0xc);
  fVar2 = *(float *)(param_1 + 0xc);
  fVar3 = *(float *)(this + 0x10);
  fVar4 = *(float *)(this + 0x14);
  fVar18 = fVar4 * *(float *)(param_1 + 0x14) + fVar3 * *(float *)(param_1 + 0x10) + fVar1 * fVar2;
  fVar5 = *(float *)(param_1 + 0x18);
  fVar17 = fVar4 * *(float *)(param_1 + 0x20) + fVar3 * *(float *)(param_1 + 0x1c) + fVar5 * fVar1;
  fVar6 = *(float *)(param_1 + 0x24);
  fVar16 = fVar4 * *(float *)(param_1 + 0x2c) + fVar3 * *(float *)(param_1 + 0x28) + fVar6 * fVar1;
  fVar7 = *(float *)(this + 0x30);
  fVar8 = *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_1 + 0x34);
  if (ABS(fVar13 * fVar1 + fVar3 * fVar14 + fVar4 * fVar15) <=
      ABS(fVar16) * fVar9 + ABS(fVar18) * fVar8 + fVar7) {
    fVar3 = *(float *)(this + 0x18);
    fVar4 = *(float *)(this + 0x1c);
    fVar10 = *(float *)(this + 0x20);
    fVar21 = fVar10 * *(float *)(param_1 + 0x14) +
             fVar4 * *(float *)(param_1 + 0x10) + fVar3 * fVar2;
    fVar20 = fVar10 * *(float *)(param_1 + 0x20) +
             fVar4 * *(float *)(param_1 + 0x1c) + fVar3 * fVar5;
    fVar19 = fVar10 * *(float *)(param_1 + 0x2c) +
             fVar4 * *(float *)(param_1 + 0x28) + fVar3 * fVar6;
    if (ABS(fVar3 * fVar13 + fVar4 * fVar14 + fVar10 * fVar15) <=
        ABS(fVar19) * fVar9 + ABS(fVar21) * fVar8 + 0.0) {
      fVar4 = *(float *)(this + 0x24);
      fVar10 = *(float *)(this + 0x28);
      fVar11 = *(float *)(this + 0x2c);
      local_78 = fVar11 * *(float *)(param_1 + 0x14) +
                 fVar10 * *(float *)(param_1 + 0x10) + fVar4 * fVar2;
      local_84 = fVar11 * *(float *)(param_1 + 0x20) +
                 fVar10 * *(float *)(param_1 + 0x1c) + fVar4 * fVar5;
      local_88 = fVar11 * *(float *)(param_1 + 0x2c) +
                 fVar10 * *(float *)(param_1 + 0x28) + fVar4 * fVar6;
      fVar12 = *(float *)(this + 0x34);
      if (((((((ABS(fVar4 * fVar13 + fVar10 * fVar14 + fVar11 * fVar15) <=
                ABS(local_78) * fVar8 + ABS(local_88) * fVar9 + fVar12) &&
              (ABS(fVar15 * *(float *)(param_1 + 0x14) +
                   fVar14 * *(float *)(param_1 + 0x10) + fVar13 * fVar2) <=
               ABS(fVar18) * fVar7 + ABS(local_78) * fVar12 + fVar8)) &&
             (ABS(fVar15 * *(float *)(param_1 + 0x20) +
                  fVar14 * *(float *)(param_1 + 0x1c) + fVar5 * fVar13) <=
              ABS(fVar17) * fVar7 + ABS(local_84) * fVar12 + 0.0)) &&
            ((ABS(fVar15 * *(float *)(param_1 + 0x2c) +
                  fVar6 * fVar13 + fVar14 * *(float *)(param_1 + 0x28)) <=
              ABS(fVar16) * fVar7 + ABS(local_88) * fVar12 + fVar9 &&
             (ABS((fVar4 * fVar13 + fVar14 * *(float *)(this + 0x28) +
                  fVar15 * *(float *)(this + 0x2c)) * fVar21 -
                  (fVar15 * *(float *)(this + 0x20) +
                  fVar3 * fVar13 + fVar14 * *(float *)(this + 0x1c)) * local_78) <=
              ABS(fVar21) * fVar12 + ABS(fVar17) * fVar9)))) &&
           ((ABS((fVar4 * fVar13 + fVar14 * *(float *)(this + 0x28) +
                 fVar15 * *(float *)(this + 0x2c)) * fVar20 -
                 (fVar15 * *(float *)(this + 0x20) +
                 fVar3 * fVar13 + fVar14 * *(float *)(this + 0x1c)) * local_84) <=
             ABS(fVar20) * fVar12 + ABS(fVar16) * fVar8 + ABS(fVar18) * fVar9 &&
            ((ABS((fVar4 * fVar13 + fVar14 * *(float *)(this + 0x28) +
                  fVar15 * *(float *)(this + 0x2c)) * fVar19 -
                  (fVar15 * *(float *)(this + 0x20) +
                  fVar3 * fVar13 + fVar14 * *(float *)(this + 0x1c)) * local_88) <=
              ABS(fVar19) * fVar12 + ABS(fVar17) * fVar8 &&
             (ABS((fVar13 * fVar1 + fVar14 * *(float *)(this + 0x10) +
                  fVar15 * *(float *)(this + 0x14)) * local_78 -
                  (fVar15 * *(float *)(this + 0x2c) +
                  fVar4 * fVar13 + fVar14 * *(float *)(this + 0x28)) * fVar18) <=
              ABS(local_78) * fVar7 + ABS(fVar18) * fVar12 + ABS(fVar20) * fVar9)))))) &&
          (ABS((fVar15 * *(float *)(this + 0x14) + fVar14 * *(float *)(this + 0x10) + fVar13 * fVar1
               ) * local_84 -
               (fVar15 * *(float *)(this + 0x2c) + fVar4 * fVar13 + fVar14 * *(float *)(this + 0x28)
               ) * fVar17) <=
           ABS(local_84) * fVar7 + ABS(fVar17) * fVar12 + ABS(fVar19) * fVar8 + ABS(fVar21) * fVar9)
          ) && ((ABS((fVar13 * fVar1 + fVar14 * *(float *)(this + 0x10) +
                     fVar15 * *(float *)(this + 0x14)) * local_88 -
                     (fVar15 * *(float *)(this + 0x2c) +
                     fVar14 * *(float *)(this + 0x28) + fVar4 * fVar13) * fVar16) <=
                 ABS(local_88) * fVar7 + ABS(fVar16) * fVar12 + ABS(fVar20) * fVar8 &&
                (ABS((fVar3 * fVar13 + fVar14 * *(float *)(this + 0x1c) +
                     fVar15 * *(float *)(this + 0x20)) * fVar18 -
                     (fVar15 * *(float *)(this + 0x14) +
                     fVar13 * fVar1 + fVar14 * *(float *)(this + 0x10)) * fVar21) <=
                 ABS(fVar21) * fVar7 + ABS(local_84) * fVar9)))) {
        local_88 = ABS(local_88);
        local_78 = ABS(local_78);
        if ((ABS((fVar15 * *(float *)(this + 0x20) +
                 fVar3 * fVar13 + fVar14 * *(float *)(this + 0x1c)) * fVar17 -
                 (fVar15 * *(float *)(this + 0x14) +
                 fVar13 * fVar1 + fVar14 * *(float *)(this + 0x10)) * fVar20) <=
             ABS(fVar20) * fVar7 + fVar8 * local_88 + fVar9 * local_78) &&
           (local_84 = ABS(local_84),
           ABS((fVar3 * fVar13 + fVar14 * *(float *)(this + 0x1c) + fVar15 * *(float *)(this + 0x20)
               ) * fVar16 -
               (fVar1 * fVar13 + fVar14 * *(float *)(this + 0x10) + fVar15 * *(float *)(this + 0x14)
               ) * fVar19) <= ABS(fVar19) * fVar7 + fVar8 * local_84)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

