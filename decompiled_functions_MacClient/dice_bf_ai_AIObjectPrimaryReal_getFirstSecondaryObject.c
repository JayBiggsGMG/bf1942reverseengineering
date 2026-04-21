/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject
 * Entry: 0065d2a8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(int&) */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(AIObjectPrimaryReal *this,int *param_1)

{
  if (*(int *)(this + 0x48) == 0) {
    *param_1 = -1;
    return 0;
  }
  *param_1 = 1;
  return **(undefined4 **)(this + 0x44);
}


