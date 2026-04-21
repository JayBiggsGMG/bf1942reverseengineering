/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZoneManager::reset
 * Entry: 0073779c
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZoneManager::reset() */

undefined8 __thiscall dice::bf::ai::AILandingZoneManager::reset(AILandingZoneManager *this)

{
  AILandingZone *this_00;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x10);
      puVar1 != (undefined4 *)(*(int *)(this + 0x10) + *(int *)(this + 0x14) * 4);
      puVar1 = puVar1 + 1) {
    this_00 = (AILandingZone *)*puVar1;
    if (this_00 != (AILandingZone *)0x0) {
      AILandingZone::~AILandingZone(this_00);
      operator_delete(this_00);
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  std::string::assign((string *)(this + 0x24),"No valid zone is active");
  if (*(int *)(this + 0x14) != 0) {
    *(undefined4 *)(this + 0x14) = 0;
  }
  return 1;
}


