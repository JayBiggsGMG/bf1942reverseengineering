/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject
 * Entry: 0065d31c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(AIObjectPrimaryReal *this,int *param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(this + 0x48) == 0) {
    *param_1 = -1;
    return 0;
  }
  puVar1 = *(undefined4 **)(this + 0x44);
  *param_1 = 1;
  return *puVar1;
}


