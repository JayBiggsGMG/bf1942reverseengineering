// Original: release
// Cleaned: release
// Address: 0x085E2910


/* dice::bf::ai::AIObjectShared::release() */

int __thiscall dice::bf::ai::AIObjectShared::release(AIObjectShared *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10) + -1;
  *(int *)(this + 0x10) = iVar1;
  if ((iVar1 == 0) && (this != (AIObjectShared *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

