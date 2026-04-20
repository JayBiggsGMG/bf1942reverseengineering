// Original: feedbackLoop
// Cleaned: feedbackLoop
// Address: 0x082538C0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PhysicsEngine::feedbackLoop(dice::ref2::Vec3, dice::ref2::Vec3 const&) */

void dice::ref2::world::PhysicsEngine::feedbackLoop
               (PhysicsEngine *param_1,float param_2,float param_3,float param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar5;
  uint uVar4;
  longdouble lVar6;
  longdouble lVar7;
  
  fVar1 = *param_5;
  fVar2 = param_5[1];
  fVar3 = param_5[2];
  lVar6 = (longdouble)getCurrentRatio(param_1);
  lVar7 = (longdouble)getCurrentTorque(param_1);
  fVar1 = (float)((longdouble)
                  (float)((longdouble)(fVar3 * param_4 + fVar2 * param_3 + fVar1 * param_2) * lVar6)
                 / lVar7);
  uVar4 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xa0))(*(int **)(param_1 + 0x9c));
  if (((uVar4 & 2) != 0) &&
     ((fVar2 = 1.0, 1.0 < fVar1 || (fVar2 = _DAT_086648ec, fVar1 < _DAT_086648ec)))) {
    fVar1 = fVar2;
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xa0))(*(int **)(param_1 + 0x9c));
  if ((uVar4 & 4) == 0) {
    fVar2 = *(float *)(param_1 + 0xac);
    fVar3 = fVar2 + _DAT_0866ebd4;
    *(float *)(param_1 + 0xac) = fVar3;
    *(float *)(param_1 + 0xa4) =
         ((*(float *)(param_1 + 0xa4) * fVar2 + fVar1) * _DAT_08684fdc) / fVar3;
  }
  else {
    if (0.0 <= *(float *)(param_1 + 0xa0)) {
      fVar2 = *(float *)(param_1 + 0xa4);
      bVar5 = fVar1 < fVar2 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == fVar2) << 0xe) >> 8);
    }
    else {
      fVar2 = *(float *)(param_1 + 0xa4);
      bVar5 = fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8);
    }
    if (bVar5 == 0) {
      *(float *)(param_1 + 0xa4) = fVar1;
    }
  }
  return;
}

