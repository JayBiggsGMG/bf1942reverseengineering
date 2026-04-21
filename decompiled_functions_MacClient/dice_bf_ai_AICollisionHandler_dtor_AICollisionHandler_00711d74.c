/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::~AICollisionHandler
 * Entry: 00711d74
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::~AICollisionHandler() */

void __thiscall dice::bf::ai::AICollisionHandler::~AICollisionHandler(AICollisionHandler *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *(undefined ***)this = &PTR__AICollisionHandler_00945468;
  for (iVar1 = 0; iVar1 < *(int *)(this + 4); iVar1 = iVar1 + 1) {
    operator_delete(*(void **)(*(int *)(this + 8) + iVar2));
    iVar2 = iVar2 + 4;
  }
  operator_delete(*(void **)(this + 8));
  IAICollisionHandler::~IAICollisionHandler((IAICollisionHandler *)this);
  operator_delete(this);
  return;
}


