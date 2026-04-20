// Original: sum
// Cleaned: sum
// Address: 0x08651B40


/* dice::bf::ai::AreaAssignment::sum(float*) */

longdouble __thiscall dice::bf::ai::AreaAssignment::sum(AreaAssignment *this,float *param_1)

{
  int iVar1;
  longdouble lVar2;
  
  iVar1 = 0;
  lVar2 = (longdouble)0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      lVar2 = lVar2 + (longdouble)param_1[iVar1];
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x44));
  }
  return lVar2;
}

