// Original: activeZone
// Cleaned: activeZone
// Address: 0x0847B120


/* dice::bf::ai::AILandingZoneManager::activeZone() */

AILandingZoneManager * __thiscall
dice::bf::ai::AILandingZoneManager::activeZone(AILandingZoneManager *this)

{
  AILandingZoneManager *pAVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    pAVar1 = this + 0x24;
  }
  else {
    pAVar1 = (AILandingZoneManager *)(*(int *)(this + 0x1c) + 0x14);
  }
  return pAVar1;
}

