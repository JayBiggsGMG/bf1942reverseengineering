// Original: internalCompareFuzzy
// Cleaned: internalCompareFuzzy
// Address: 0x08641740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::StrategyCondition::internalCompareFuzzy(float, float) const */

longdouble __thiscall
dice::bf::ai::StrategyCondition::internalCompareFuzzy
          (StrategyCondition *this,float param_1,float param_2)

{
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  
  lVar3 = (longdouble)0;
  lVar1 = (longdouble)param_1;
  lVar2 = (longdouble)param_2;
  switch(*(undefined4 *)(this + 0xc)) {
  case 0:
  case 6:
    lVar1 = lVar1 - lVar2;
    break;
  case 1:
  case 7:
    lVar1 = lVar1 - lVar2;
    goto LAB_086417b4;
  case 2:
  case 8:
    lVar1 = lVar1 - lVar2;
    goto LAB_086417d3;
  case 3:
    lVar3 = (longdouble)0;
    if ((byte)(lVar2 < lVar3 | (byte)((ushort)((ushort)(NAN(lVar2) || NAN(lVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar2 == lVar3) << 0xe) >> 8)) == 0x40) {
LAB_0864178c:
      return (longdouble)_DAT_08665fac;
    }
    lVar1 = lVar1 / lVar2;
    break;
  case 4:
    lVar3 = (longdouble)0;
    if ((byte)(lVar2 < lVar3 | (byte)((ushort)((ushort)(NAN(lVar2) || NAN(lVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar2 == lVar3) << 0xe) >> 8)) == 0x40) {
      return (longdouble)_DAT_08665fa8;
    }
    lVar1 = lVar1 / lVar2;
LAB_086417b4:
    return lVar1 - (longdouble)*(float *)(this + 8);
  case 5:
    lVar3 = (longdouble)0;
    if ((byte)(lVar2 < lVar3 | (byte)((ushort)((ushort)(NAN(lVar2) || NAN(lVar3)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar2 == lVar3) << 0xe) >> 8)) == 0x40) goto LAB_0864178c;
    lVar1 = lVar1 / lVar2;
LAB_086417d3:
    lVar1 = lVar1 - (longdouble)*(float *)(this + 8);
    goto LAB_08641782;
  default:
    goto switchD_08641762_default;
  }
  lVar1 = ABS(lVar1 - (longdouble)*(float *)(this + 8));
LAB_08641782:
  lVar3 = -lVar1;
switchD_08641762_default:
  return lVar3;
}

