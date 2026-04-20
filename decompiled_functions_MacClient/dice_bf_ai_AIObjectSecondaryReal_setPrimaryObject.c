/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryReal::setPrimaryObject
 * Entry: 006601f4
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryReal::setPrimaryObject(dice::bf::ai::AIObject*) */

AIObject * __thiscall
dice::bf::ai::AIObjectSecondaryReal::setPrimaryObject(AIObjectSecondaryReal *this,AIObject *param_1)

{
  *(AIObject **)(this + 0x44) = param_1;
  return param_1;
}


