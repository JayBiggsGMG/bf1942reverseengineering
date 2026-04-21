// Original: getFirstSecondaryObject
// Cleaned: getFirstSecondaryObject
// Address: 0x085DF380


/* dice::bf::ai::AIObjectPrimaryShared::getFirstSecondaryObject(int&) */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryShared::getFirstSecondaryObject
          (AIObjectPrimaryShared *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2 == 0) {
    uVar2 = 0;
    *param_1 = -1;
  }
  else {
    puVar1 = *(undefined4 **)(this + 0x3c);
    *param_1 = 1;
    uVar2 = *puVar1;
  }
  return uVar2;
}

