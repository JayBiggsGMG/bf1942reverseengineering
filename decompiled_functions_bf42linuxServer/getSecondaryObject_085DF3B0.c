// Original: getSecondaryObject
// Cleaned: getSecondaryObject
// Address: 0x085DF3B0


/* dice::bf::ai::AIObjectPrimaryShared::getSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryShared::getSecondaryObject(AIObjectPrimaryShared *this,int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  if (((int)uVar1 < 0) || ((uint)(*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2) <= uVar1)) {
    uVar2 = 0;
    *param_1 = -1;
  }
  else {
    *param_1 = uVar1 + 1;
    uVar2 = *(undefined4 *)(uVar1 * 4 + *(int *)(this + 0x3c));
  }
  return uVar2;
}

