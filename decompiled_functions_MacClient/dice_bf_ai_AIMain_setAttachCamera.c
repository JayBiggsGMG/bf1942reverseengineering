/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::setAttachCamera
 * Entry: 00735854
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::setAttachCamera(__bool8) */

void __thiscall dice::bf::ai::AIMain::setAttachCamera(AIMain *this,AIMain param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((this[0x9c] == (AIMain)0x0) && (param_2 != (AIMain)0x0)) {
    iVar1 = (**(code **)(*IBotManager::instance + 8))();
    if (iVar1 == 0) {
      return;
    }
    uVar2 = (**(code **)(*IBotManager::instance + 8))();
    if (uVar2 <= *(uint *)(this + 0x98)) {
      *(undefined4 *)(this + 0x98) = 0;
    }
  }
  this[0x9c] = param_2;
  return;
}


