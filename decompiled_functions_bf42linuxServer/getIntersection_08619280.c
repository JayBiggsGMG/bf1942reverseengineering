// Original: getIntersection
// Cleaned: getIntersection
// Address: 0x08619280


/* dice::bf::ai::getIntersection(dice::ref2::Pos2 const&, dice::ref2::Pos2 const&, dice::ref2::Vec2
   const&, dice::ref2::Pos2 const&, dice::ref2::Pos2&) */

undefined4
dice::bf::ai::getIntersection(Pos2 *param_1,Pos2 *param_2,Vec2 *param_3,Pos2 *param_4,Pos2 *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((*(float *)param_1 <= *(float *)param_4) && (*(float *)param_4 <= *(float *)param_2)) {
    if ((*(float *)(param_1 + 4) <= *(float *)(param_4 + 4)) &&
       (*(float *)(param_4 + 4) <= *(float *)(param_2 + 4))) {
      fVar4 = *(float *)param_2 - *(float *)param_1;
      fVar8 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
      if (((byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40) ||
         ((byte)(fVar8 < 0.0 | (byte)((ushort)((ushort)NAN(fVar8) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar8 == 0.0) << 0xe) >> 8)) == 0x40)) {
        uVar3 = *(undefined4 *)param_4;
        *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_4 + 4);
        *(undefined4 *)param_5 = uVar3;
        return 1;
      }
      fVar1 = *(float *)param_3;
      fVar2 = *(float *)(param_3 + 4);
      fVar7 = -fVar1;
      fVar5 = -(fVar2 * *(float *)param_4 + fVar7 * *(float *)(param_4 + 4));
      fVar6 = fVar7 * *(float *)(param_1 + 4) + fVar2 * *(float *)param_1 + fVar5;
      fVar5 = fVar2 * *(float *)param_2 + fVar7 * *(float *)(param_2 + 4) + fVar5;
      if (*(float *)(param_3 + 4) <= 0.0) {
        if (((*(float *)(param_3 + 4) <= 0.0) && (fVar2 = -fVar6 / (fVar2 * fVar4), 0.0 <= fVar2))
           && (fVar2 <= 1.0)) {
          uVar3 = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)param_5 = *(undefined4 *)param_1;
          *(undefined4 *)(param_5 + 4) = uVar3;
          *(float *)param_5 = fVar2 * fVar4 + *(float *)param_5;
          return 1;
        }
      }
      else {
        fVar2 = fVar5 / (fVar2 * fVar4);
        if ((0.0 <= fVar2) && (fVar2 <= 1.0)) {
          uVar3 = *(undefined4 *)(param_2 + 4);
          *(undefined4 *)param_5 = *(undefined4 *)param_2;
          *(undefined4 *)(param_5 + 4) = uVar3;
          *(float *)param_5 = *(float *)param_5 - fVar2 * fVar4;
          return 1;
        }
      }
      if (0.0 <= fVar1) {
        if (((0.0 < fVar1) && (fVar5 = fVar5 / (fVar7 * fVar8), 0.0 <= fVar5)) && (fVar5 <= 1.0)) {
          uVar3 = *(undefined4 *)param_2;
          *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_2 + 4);
          *(undefined4 *)param_5 = uVar3;
          *(float *)(param_5 + 4) = *(float *)(param_5 + 4) - fVar5 * fVar8;
          return 1;
        }
      }
      else {
        fVar4 = -fVar6 / (fVar7 * fVar8);
        if ((0.0 <= fVar4) && (fVar4 <= 1.0)) {
          uVar3 = *(undefined4 *)param_1;
          *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_1 + 4);
          *(undefined4 *)param_5 = uVar3;
          *(float *)(param_5 + 4) = fVar4 * fVar8 + *(float *)(param_5 + 4);
          return 1;
        }
      }
    }
  }
  return 0;
}

