// Original: ~AICollisionHandler
// Cleaned: AICollisionHandler
// Address: 0x0846AF80


/* dice::bf::ai::AICollisionHandler::~AICollisionHandler() */

void __thiscall dice::bf::ai::AICollisionHandler::~AICollisionHandler(AICollisionHandler *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__AICollisionHandler_086fc8c8;
  if (0 < *(int *)(this + 4)) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      operator_delete(*(void **)(*(int *)(this + 8) + iVar1));
    } while (iVar2 < *(int *)(this + 4));
  }
  operator_delete(*(void **)(this + 8));
  IAICollisionHandler::~IAICollisionHandler((IAICollisionHandler *)this);
  operator_delete(this);
  return;
}

