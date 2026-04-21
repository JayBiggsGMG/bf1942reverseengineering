/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectPrimaryShared::getSecondaryObject
 * Entry: 0065dc54
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectPrimaryShared::getSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryShared::getSecondaryObject(AIObjectPrimaryShared *this,int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  if ((-1 < (int)uVar1) && (uVar1 < *(uint *)(this + 0x40))) {
    iVar2 = *(int *)(this + 0x3c);
    *param_1 = uVar1 + 1;
    return *(undefined4 *)(iVar2 + uVar1 * 4);
  }
  *param_1 = -1;
  return 0;
}


