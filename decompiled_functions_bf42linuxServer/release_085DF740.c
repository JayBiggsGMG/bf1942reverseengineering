// Original: release
// Cleaned: release
// Address: 0x085DF740


/* dice::bf::ai::AIObjectPrimaryShared::release() */

int __thiscall dice::bf::ai::AIObjectPrimaryShared::release(AIObjectPrimaryShared *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x38) + -1;
  *(int *)(this + 0x38) = iVar1;
  if ((iVar1 == 0) && (this != (AIObjectPrimaryShared *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

