/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AICollisionHandler::botProjectilePostPoint
 * Entry: 007139c8
 * Naming: semantic
 */


/* dice::bf::ai::AICollisionHandler::botProjectilePostPoint(int) */

longlong __thiscall
dice::bf::ai::AICollisionHandler::botProjectilePostPoint(AICollisionHandler *this,int param_1)

{
  return (ulonglong)*(uint *)(*(int *)(this + 8) + param_1 * 4) + 0x14;
}


