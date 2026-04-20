// Original: release
// Cleaned: release
// Address: 0x085E09D0


/* dice::bf::ai::AIObjectReal::release() */

int __thiscall dice::bf::ai::AIObjectReal::release(AIObjectReal *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10) + -1;
  *(int *)(this + 0x10) = iVar1;
  if ((iVar1 == 0) && (this != (AIObjectReal *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

