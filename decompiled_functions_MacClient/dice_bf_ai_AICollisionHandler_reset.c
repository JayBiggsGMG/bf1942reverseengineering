/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::reset
 * Entry: 00713a04
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::reset() */

void __thiscall dice::bf::ai::AICollisionHandler::reset(AICollisionHandler *this)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < *(int *)(this + 4); iVar1 = iVar1 + 1) {
    removeBotProjectile(this,iVar1);
  }
  return;
}


