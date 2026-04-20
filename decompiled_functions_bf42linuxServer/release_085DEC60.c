// Original: release
// Cleaned: release
// Address: 0x085DEC60


/* dice::bf::ai::AIObjectPrimaryReal::release() */

int __thiscall dice::bf::ai::AIObjectPrimaryReal::release(AIObjectPrimaryReal *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x40) + -1;
  *(int *)(this + 0x40) = iVar1;
  if ((iVar1 == 0) && (this != (AIObjectPrimaryReal *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

