// Original: removeBotProjectile
// Cleaned: removeBotProjectile
// Address: 0x0846C2D0


/* dice::bf::ai::AICollisionHandler::removeBotProjectile(int) */

void __thiscall
dice::bf::ai::AICollisionHandler::removeBotProjectile(AICollisionHandler *this,int param_1)

{
  *(undefined1 *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 4) = 0;
  *(undefined1 *)(*(int *)(*(int *)(this + 8) + param_1 * 4) + 5) = 0;
  return;
}

