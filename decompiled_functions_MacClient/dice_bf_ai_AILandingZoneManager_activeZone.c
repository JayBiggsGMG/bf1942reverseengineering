/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZoneManager::activeZone
 * Entry: 00737554
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZoneManager::activeZone() */

longlong __thiscall dice::bf::ai::AILandingZoneManager::activeZone(AILandingZoneManager *this)

{
  if ((ulonglong)*(uint *)(this + 0x1c) != 0) {
    return (ulonglong)*(uint *)(this + 0x1c) + 0x14;
  }
  return (longlong)(int)this + 0x24;
}


