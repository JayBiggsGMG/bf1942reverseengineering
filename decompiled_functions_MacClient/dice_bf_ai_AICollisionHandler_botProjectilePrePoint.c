/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::botProjectilePrePoint
 * Entry: 007139b4
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::botProjectilePrePoint(int) */

longlong __thiscall
dice::bf::ai::AICollisionHandler::botProjectilePrePoint(AICollisionHandler *this,int param_1)

{
  return (ulonglong)*(uint *)(*(int *)(this + 8) + param_1 * 4) + 8;
}


