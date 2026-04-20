// Original: getFirstSecondaryObject
// Cleaned: getFirstSecondaryObject
// Address: 0x085DE650


/* dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(int&) const */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(AIObjectPrimaryReal *this,int *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2 == 0) {
    uVar1 = 0;
    *param_1 = -1;
  }
  else {
    *param_1 = 1;
    uVar1 = **(undefined4 **)(this + 0x44);
  }
  return uVar1;
}

