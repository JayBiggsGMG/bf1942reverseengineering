// Original: getFirstSecondaryObject
// Cleaned: getFirstSecondaryObject
// Address: 0x085DE5E0


/* dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(int&) */

undefined4 __thiscall
dice::bf::ai::AIObjectPrimaryReal::getFirstSecondaryObject(AIObjectPrimaryReal *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2 == 0) {
    uVar2 = 0;
    *param_1 = -1;
  }
  else {
    puVar1 = *(undefined4 **)(this + 0x44);
    *param_1 = 1;
    uVar2 = *puVar1;
  }
  return uVar2;
}

