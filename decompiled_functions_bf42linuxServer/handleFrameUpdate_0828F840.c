// Original: handleFrameUpdate
// Cleaned: handleFrameUpdate
// Address: 0x0828F840


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FireArms::handleFrameUpdate(float) */

void __regparm1 dice::ref2::world::FireArms::handleFrameUpdate(float param_1)

{
  float fVar1;
  byte bVar2;
  longdouble lVar3;
  longdouble lVar4;
  int *in_stack_00000004;
  float in_stack_00000008;
  
  fVar1 = (float)in_stack_00000004[0x74];
  if ((byte)(fVar1 < _DAT_086648ec |
             (byte)((ushort)((ushort)(NAN(fVar1) || NAN(_DAT_086648ec)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == _DAT_086648ec) << 0xe) >> 8)) == 0x40) {
    (**(code **)(*in_stack_00000004 + 0x2c))();
  }
  else {
    lVar3 = (longdouble)(**(code **)(*rend::renderView + 0x18))(rend::renderView);
    lVar4 = (longdouble)(float)in_stack_00000004[0x74];
    if (ABS(lVar3 - lVar4) <= (longdouble)_DAT_08683550) {
      in_stack_00000004[0x74] = -0x40800000;
      lVar3 = lVar4;
    }
    else {
      if (lVar4 <= lVar3) {
        lVar3 = lVar3 - (longdouble)in_stack_00000008 * (longdouble)_DAT_08679588;
        bVar2 = lVar4 < lVar3 | (byte)((ushort)((ushort)(NAN(lVar4) || NAN(lVar3)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar4 == lVar3) << 0xe) >> 8);
      }
      else {
        lVar3 = (longdouble)in_stack_00000008 * (longdouble)_DAT_08679588 + lVar3;
        bVar2 = lVar3 < lVar4 | (byte)((ushort)((ushort)(NAN(lVar3) || NAN(lVar4)) << 10) >> 8) |
                (byte)((ushort)((ushort)(lVar3 == lVar4) << 0xe) >> 8);
      }
      if (bVar2 == 0) {
        lVar3 = lVar4;
      }
    }
    (**(code **)(*rend::renderView + 0x14))(rend::renderView,(float)lVar3);
  }
  return;
}

