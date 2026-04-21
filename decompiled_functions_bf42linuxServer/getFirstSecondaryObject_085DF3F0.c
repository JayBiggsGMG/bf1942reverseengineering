// Original: getFirstSecondaryObject
// Cleaned: getFirstSecondaryObject
// Address: 0x085DF3F0


/* dice::bf::ai::AIObjectPrimaryShared::getFirstSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryShared::getFirstSecondaryObject
          (AIObjectPrimaryShared *this,int *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2 == 0) {
    uVar1 = 0;
    *param_1 = -1;
  }
  else {
    *param_1 = 1;
    uVar1 = **(undefined4 **)(this + 0x3c);
  }
  return uVar1;
}

