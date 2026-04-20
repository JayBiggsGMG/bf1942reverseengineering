// Original: regulator
// Cleaned: regulator
// Address: 0x0861A900


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::regulator(float, float, float&, float&, float&, float&, float, float&) */

void dice::bf::ai::regulator
               (float param_1,float param_2,float *param_3,float *param_4,float *param_5,
               float *param_6,float param_7,float *param_8)

{
  longdouble lVar1;
  longdouble lVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 0xc))(IAITimer::instance);
  lVar8 = (longdouble)0;
  lVar2 = ((longdouble)*param_3 - (longdouble)param_2) / lVar1;
  lVar3 = (longdouble)*param_5;
  if ((byte)(lVar3 < lVar8 | (byte)((ushort)((ushort)(NAN(lVar3) || NAN(lVar8)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar3 == lVar8) << 0xe) >> 8)) == 0x40) {
    lVar4 = (longdouble)*param_6;
  }
  else {
    lVar4 = (longdouble)*param_6;
    lVar3 = ((lVar2 - (longdouble)*param_4) / lVar1) / lVar3;
    if ((ABS(lVar3) < ABS(lVar4) + ABS(lVar4)) || (lVar4 < (longdouble)_DAT_086b8a94)) {
      lVar4 = lVar4 * (longdouble)_DAT_08686c54 + lVar3 * (longdouble)_DAT_08679274;
      *param_6 = (float)lVar4;
    }
  }
  lVar3 = (longdouble)param_1 - (longdouble)param_2;
  lVar1 = (longdouble)1;
  if ((lVar3 <= lVar8) && (lVar1 = lVar8, lVar3 < lVar8)) {
    lVar1 = (longdouble)_DAT_086648ec;
  }
  lVar5 = lVar2 / ABS(lVar4);
  lVar6 = lVar1 * (longdouble)_DAT_086648ec * lVar4 * lVar5 * lVar5 +
          (longdouble)(float)(lVar2 * lVar5);
  lVar7 = (longdouble)param_1 - ((longdouble)param_2 + lVar6);
  lVar4 = (longdouble)1;
  if ((lVar7 <= lVar8) && (lVar4 = lVar8, lVar7 < lVar8)) {
    lVar4 = (longdouble)-1.0;
  }
  if ((byte)(lVar7 < lVar8 | (byte)((ushort)((ushort)(NAN(lVar7) || NAN(lVar8)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar7 == lVar8) << 0xe) >> 8)) != 0x40) {
    if ((byte)(lVar1 < lVar4 | (byte)((ushort)((ushort)(NAN(lVar1) || NAN(lVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar1 == lVar4) << 0xe) >> 8)) == 0x40) {
      if (ABS(lVar3) < ABS(lVar6) * (longdouble)_DAT_0866d614) {
        lVar8 = (((ABS(lVar3) + (longdouble)(float)(lVar2 * lVar5)) * (longdouble)_DAT_0867926c) /
                (longdouble)(float)(lVar5 * lVar5)) * (longdouble)param_7 * lVar1;
        *param_5 = (float)((longdouble)*param_8 - lVar8);
        *param_8 = (float)lVar8;
        goto LAB_0861aaa5;
      }
      lVar1 = lVar1 * (longdouble)param_7;
      *param_5 = (float)((longdouble)*param_8 - lVar1);
    }
    else {
      lVar8 = (longdouble)_DAT_086648ec;
      *param_5 = (float)((longdouble)param_7 * lVar1 + (longdouble)*param_8);
      lVar1 = lVar1 * lVar8 * (longdouble)param_7;
    }
    *param_8 = (float)lVar1;
  }
LAB_0861aaa5:
  *param_3 = param_2;
  *param_4 = (float)lVar2;
  return;
}

