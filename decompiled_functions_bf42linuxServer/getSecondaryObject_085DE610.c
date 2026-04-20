// Original: getSecondaryObject
// Cleaned: getSecondaryObject
// Address: 0x085DE610


/* dice::bf::ai::AIObjectPrimaryReal::getSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryReal::getSecondaryObject(AIObjectPrimaryReal *this,int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  if (((int)uVar1 < 0) || ((uint)(*(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2) <= uVar1)) {
    uVar2 = 0;
    *param_1 = -1;
  }
  else {
    *param_1 = uVar1 + 1;
    uVar2 = *(undefined4 *)(uVar1 * 4 + *(int *)(this + 0x44));
  }
  return uVar2;
}

