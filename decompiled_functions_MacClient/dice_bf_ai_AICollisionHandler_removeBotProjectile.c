/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::removeBotProjectile
 * Entry: 0071397c
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::removeBotProjectile(int) */

void __thiscall
dice::bf::ai::AICollisionHandler::removeBotProjectile(AICollisionHandler *this,int param_1)

{
  *(undefined1 *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 4) = 0;
  *(undefined1 *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 5) = 0;
  return;
}


