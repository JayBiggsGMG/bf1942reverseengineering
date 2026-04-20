// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853C1F0


/* dice::bf::ai::WPAltitudeCloseTo::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble dice::bf::ai::WPAltitudeCloseTo::getUrgency(Pos3 *param_1,Bot *param_2)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1[6] == '\0') {
    uVar3 = *(uint *)(param_1 + 8) & 0xffff;
    if ((uVar3 == 0) ||
       (iVar1 = *informationManager + uVar3 * 8,
       (uint)*(ushort *)(iVar1 + -2) != *(uint *)(param_1 + 8) >> 0x10)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(iVar1 + -8);
    }
    if (piVar4 == (int *)0x0) {
      param_1[5] = 1;
      return (longdouble)0;
    }
    pfVar2 = (float *)(**(code **)(*piVar4 + 0x1c))(piVar4);
    if ((*(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) <=
         (*pfVar2 - *(float *)param_2) * (*pfVar2 - *(float *)param_2) *
         (pfVar2[2] - *(float *)(param_2 + 8)) * (pfVar2[2] - *(float *)(param_2 + 8))) ||
       (*(float *)(param_1 + 0x10) <= *(float *)(param_2 + 4))) {
      return (longdouble)1;
    }
    param_1[4] = 1;
  }
  return (longdouble)0;
}

