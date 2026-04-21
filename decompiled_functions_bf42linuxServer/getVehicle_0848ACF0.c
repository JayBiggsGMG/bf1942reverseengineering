// Original: getVehicle
// Cleaned: getVehicle
// Address: 0x0848ACF0


/* dice::bf::ai::AISettings::getVehicle(int) const */

AISettings * __thiscall dice::bf::ai::AISettings::getVehicle(AISettings *this,int param_1)

{
  AISettings *pAVar1;
  
  if ((((*(int *)(this + 0xc) == -1) || (param_1 < 0)) || (*(int *)(this + 0xc) <= param_1)) ||
     (pAVar1 = (AISettings *)(param_1 * 4 + *(int *)(this + 0x88)),
     *(int *)(*(int *)pAVar1 + -0xc) == 0)) {
    pAVar1 = this + 0x94;
  }
  return pAVar1;
}

