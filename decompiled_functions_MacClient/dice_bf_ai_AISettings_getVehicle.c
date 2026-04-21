/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::getVehicle
 * Entry: 00725198
 * Naming: semantic
 */


/* dice::bf::ai::AISettings::getVehicle(int) const */

AISettings * __thiscall dice::bf::ai::AISettings::getVehicle(AISettings *this,int param_1)

{
  ulonglong uVar1;
  AISettings *pAVar2;
  
  if (*(int *)(this + 0xc) == -1) {
    return this + 0x94;
  }
  if (-1 < param_1) {
    if (param_1 < *(int *)(this + 0xc)) {
      pAVar2 = (AISettings *)(*(int *)(this + 0x88) + param_1 * 0xc);
      uVar1 = (ulonglong)*(byte *)(*(int *)(this + 0x88) + param_1 * 0xc);
      if ((uVar1 << 0x20) >> 0x27 == 0) {
        uVar1 = uVar1 & 0x7f;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(pAVar2 + 4);
      }
      if (uVar1 != 0) {
        return pAVar2;
      }
      return this + 0x94;
    }
  }
  return this + 0x94;
}


