// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853D440


/* dice::bf::ai::WPBeachLanding::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble dice::bf::ai::WPBeachLanding::getUrgency(Pos3 *param_1,Bot *param_2)

{
  char cVar1;
  bool bVar2;
  longdouble lVar3;
  longdouble lVar4;
  
  if (param_1[6] == '\0') {
    cVar1 = param_1[0xc];
    lVar3 = (longdouble)AILandingZone::getDistanceSqr(*(AILandingZone **)(param_1 + 0x1c),param_2);
    lVar4 = (longdouble)0;
    bVar2 = (byte)(lVar3 < lVar4 | (byte)((ushort)((ushort)(NAN(lVar3) || NAN(lVar4)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(lVar3 == lVar4) << 0xe) >> 8)) == 0x40;
    param_1[0xc] = bVar2;
    if (bVar2) {
      *(float *)(param_1 + 0x14) = (float)lVar4;
    }
    else {
      lVar4 = (longdouble)AILandingZone::getDistanceSqr(*(AILandingZone **)(param_1 + 0x1c),param_2)
      ;
      *(float *)(param_1 + 0x14) = (float)lVar4;
    }
    lVar4 = (longdouble)1;
    param_1[4] = cVar1 != param_1[0xc];
  }
  else {
    lVar4 = (longdouble)0;
  }
  return lVar4;
}

