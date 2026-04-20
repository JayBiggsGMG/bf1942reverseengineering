/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::botProjectileTargetPoint
 * Entry: 007139dc
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::botProjectileTargetPoint(int) */

longlong __thiscall
dice::bf::ai::AICollisionHandler::botProjectileTargetPoint(AICollisionHandler *this,int param_1)

{
  return (ulonglong)*(uint *)(*(int *)(this + 8) + param_1 * 4) + 0x2c;
}


