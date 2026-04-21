// Original: botProjectilePrePoint
// Cleaned: botProjectilePrePoint
// Address: 0x0846C360


/* dice::bf::ai::AICollisionHandler::botProjectilePrePoint(int) */

int __thiscall
dice::bf::ai::AICollisionHandler::botProjectilePrePoint(AICollisionHandler *this,int param_1)

{
  return *(int *)(*(int *)(this + 8) + param_1 * 4) + 8;
}

