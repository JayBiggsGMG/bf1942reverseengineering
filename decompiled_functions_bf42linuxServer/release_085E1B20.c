// Original: release
// Cleaned: release
// Address: 0x085E1B20


/* dice::bf::ai::AIObjectSecondaryShared::release() */

int __thiscall dice::bf::ai::AIObjectSecondaryShared::release(AIObjectSecondaryShared *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x38) + -1;
  *(int *)(this + 0x38) = iVar1;
  if ((iVar1 == 0) && (this != (AIObjectSecondaryShared *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

