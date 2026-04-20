// Original: internalCompareCrisp
// Cleaned: internalCompareCrisp
// Address: 0x08641670


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::StrategyCondition::internalCompareCrisp(float, float) const */

longdouble __thiscall
dice::bf::ai::StrategyCondition::internalCompareCrisp
          (StrategyCondition *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  longdouble lVar4;
  
  lVar4 = (longdouble)0;
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
  case 6:
    fVar2 = param_1 - param_2;
LAB_086416ad:
    fVar1 = *(float *)(this + 8);
    bVar3 = (fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) ^ 0x40;
    break;
  case 1:
  case 7:
    fVar2 = param_1 - param_2;
LAB_086416e6:
    bVar3 = fVar2 < *(float *)(this + 8);
    break;
  case 2:
  case 8:
    fVar2 = param_1 - param_2;
    goto LAB_0864170e;
  case 3:
    if ((byte)(param_2 < 0.0 | (byte)((ushort)((ushort)NAN(param_2) << 10) >> 8) |
              (byte)((ushort)((ushort)(param_2 == 0.0) << 0xe) >> 8)) != 0x40) {
      fVar2 = param_1 / param_2;
      goto LAB_086416ad;
    }
    goto LAB_086416c4;
  case 4:
    if ((byte)(param_2 < 0.0 | (byte)((ushort)((ushort)NAN(param_2) << 10) >> 8) |
              (byte)((ushort)((ushort)(param_2 == 0.0) << 0xe) >> 8)) != 0x40) {
      fVar2 = param_1 / param_2;
      goto LAB_086416e6;
    }
    goto LAB_086416be;
  case 5:
    if ((byte)(param_2 < 0.0 | (byte)((ushort)((ushort)NAN(param_2) << 10) >> 8) |
              (byte)((ushort)((ushort)(param_2 == 0.0) << 0xe) >> 8)) == 0x40) goto LAB_086416c4;
    fVar2 = param_1 / param_2;
LAB_0864170e:
    bVar3 = *(float *)(this + 8) < fVar2;
    break;
  default:
    goto switchD_08641692_default;
  }
  if (bVar3 == 0) {
LAB_086416be:
    lVar4 = (longdouble)1;
  }
  else {
LAB_086416c4:
    lVar4 = (longdouble)_DAT_086648ec;
  }
switchD_08641692_default:
  return lVar4;
}

