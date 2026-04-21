/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILandingZoneManager::AILandingZoneManager
 * Entry: 00737370
 * Naming: semantic
 */


/* dice::bf::ai::AILandingZoneManager::AILandingZoneManager() */

void __thiscall dice::bf::ai::AILandingZoneManager::AILandingZoneManager(AILandingZoneManager *this)

{
  *(undefined ***)this = &PTR__AILandingZoneManager_00945f8c;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(AILandingZoneManager **)(this + 0xc) = this + 8;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  std::string::string((string *)(this + 0x24),"No valid zone is active");
  if (*(int *)(this + 0x14) != 0) {
    *(undefined4 *)(this + 0x14) = 0;
  }
  return;
}


