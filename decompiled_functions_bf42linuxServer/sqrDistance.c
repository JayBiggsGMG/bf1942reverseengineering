// Original: sqrDistance
// Cleaned: sqrDistance
// Address: 0x0858AE20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::(anonymous namespace)::sqrDistance(float const*, float const*) */

longdouble dice::bf::ai::(anonymous_namespace)::sqrDistance(float *param_1,float *param_2)

{
  longdouble lVar1;
  int iVar2;
  longdouble lVar3;
  longdouble lVar4;
  
  lVar1 = (longdouble)0;
  iVar2 = 0;
  lVar4 = lVar1;
  do {
    lVar3 = (longdouble)param_1[iVar2];
    if ((byte)(lVar3 < lVar1 | (byte)((ushort)((ushort)(NAN(lVar3) || NAN(lVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(lVar3 == lVar1) << 0xe) >> 8)) == 0x40) {
      lVar3 = (longdouble)param_2[iVar2];
    }
    else {
      lVar3 = lVar3 * (longdouble)param_2[iVar2];
    }
    lVar4 = lVar4 + lVar3;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  return lVar4 * (longdouble)_DAT_08674bac;
}

