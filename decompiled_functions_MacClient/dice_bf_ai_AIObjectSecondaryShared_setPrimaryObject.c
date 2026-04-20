/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectSecondaryShared::setPrimaryObject
 * Entry: 00660990
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectSecondaryShared::setPrimaryObject(dice::bf::ai::AIObject*) */

AIObject * __thiscall
dice::bf::ai::AIObjectSecondaryShared::setPrimaryObject
          (AIObjectSecondaryShared *this,AIObject *param_1)

{
  *(AIObject **)(this + 0x3c) = param_1;
  return param_1;
}


