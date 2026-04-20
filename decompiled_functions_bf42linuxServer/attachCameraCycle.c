// Original: attachCameraCycle
// Cleaned: attachCameraCycle
// Address: 0x0847FAE0


/* dice::bf::ai::AIMain::attachCameraCycle() */

void __thiscall dice::bf::ai::AIMain::attachCameraCycle(AIMain *this)

{
  uint uVar1;
  
  if (this[0x94] != (AIMain)0x0) {
    *(int *)(this + 0x90) = *(int *)(this + 0x90) + 1;
    uVar1 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance);
    if (uVar1 <= *(uint *)(this + 0x90)) {
      *(undefined4 *)(this + 0x90) = 0;
    }
  }
  return;
}

