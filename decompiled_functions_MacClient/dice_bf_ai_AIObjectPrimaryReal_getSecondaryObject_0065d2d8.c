/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryReal::getSecondaryObject
 * Entry: 0065d2d8
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryReal::getSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryReal::getSecondaryObject(AIObjectPrimaryReal *this,int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  if ((-1 < (int)uVar1) && (uVar1 < *(uint *)(this + 0x48))) {
    iVar2 = *(int *)(this + 0x44);
    *param_1 = uVar1 + 1;
    return *(undefined4 *)(iVar2 + uVar1 * 4);
  }
  *param_1 = -1;
  return 0;
}


