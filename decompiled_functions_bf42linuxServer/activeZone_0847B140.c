// Original: activeZone
// Cleaned: activeZone
// Address: 0x0847B140


/* dice::bf::ai::AILandingZoneManager::activeZone(int) */

AILandingZoneManager * __thiscall
dice::bf::ai::AILandingZoneManager::activeZone(AILandingZoneManager *this,int param_1)

{
  int iVar1;
  AILandingZoneManager *pAVar2;
  
  if (((uint)param_1 < (uint)(*(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2)) && (-1 < param_1)
     ) {
    iVar1 = *(int *)(*(int *)(this + 0x10) + param_1 * 4);
    *(int *)(this + 0x1c) = iVar1;
    pAVar2 = (AILandingZoneManager *)(iVar1 + 0x14);
  }
  else {
    pAVar2 = this + 0x24;
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return pAVar2;
}

