// Original: setAttachCamera
// Cleaned: setAttachCamera
// Address: 0x0847FA70


/* dice::bf::ai::AIMain::setAttachCamera(bool) */

void __thiscall dice::bf::ai::AIMain::setAttachCamera(AIMain *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((this[0x94] == (AIMain)0x0) && (param_1)) {
    iVar1 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = (**(code **)(*IBotManager::instance + 8))(IBotManager::instance);
    if (uVar2 <= *(uint *)(this + 0x90)) {
      *(undefined4 *)(this + 0x90) = 0;
    }
  }
  this[0x94] = (AIMain)param_1;
  return;
}

