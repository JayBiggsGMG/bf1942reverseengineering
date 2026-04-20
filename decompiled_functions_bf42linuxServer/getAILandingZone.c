// Original: getAILandingZone
// Cleaned: getAILandingZone
// Address: 0x0847B1E0


/* dice::bf::ai::AILandingZoneManager::getAILandingZone(int) */

undefined4 __thiscall
dice::bf::ai::AILandingZoneManager::getAILandingZone(AILandingZoneManager *this,int param_1)

{
  undefined4 uVar1;
  
  if (((uint)param_1 < (uint)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2)) && (-1 < param_1)
     ) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x10) + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

