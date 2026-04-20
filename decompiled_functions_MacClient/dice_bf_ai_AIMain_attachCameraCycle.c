/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::attachCameraCycle
 * Entry: 007358fc
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::attachCameraCycle() */

void __thiscall dice::bf::ai::AIMain::attachCameraCycle(AIMain *this)

{
  uint uVar1;
  
  if (this[0x9c] != (AIMain)0x0) {
    *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
    uVar1 = (**(code **)(*IBotManager::instance + 8))();
    if (uVar1 <= *(uint *)(this + 0x98)) {
      *(undefined4 *)(this + 0x98) = 0;
    }
  }
  return;
}


