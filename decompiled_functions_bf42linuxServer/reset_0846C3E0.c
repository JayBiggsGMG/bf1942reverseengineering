// Original: reset
// Cleaned: reset
// Address: 0x0846C3E0


/* dice::bf::ai::AICollisionHandler::reset() */

void __thiscall dice::bf::ai::AICollisionHandler::reset(AICollisionHandler *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar2 = iVar1 + 1;
      removeBotProjectile(this,iVar1);
      iVar1 = iVar2;
    } while (iVar2 < *(int *)(this + 4));
  }
  return;
}

