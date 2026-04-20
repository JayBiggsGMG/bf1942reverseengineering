/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::getFirstSecondaryObject
 * Entry: 0065dc98
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::getFirstSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryShared::getFirstSecondaryObject
          (AIObjectPrimaryShared *this,int *param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(this + 0x40) == 0) {
    *param_1 = -1;
    return 0;
  }
  puVar1 = *(undefined4 **)(this + 0x3c);
  *param_1 = 1;
  return *puVar1;
}


