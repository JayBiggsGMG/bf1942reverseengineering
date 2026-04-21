// Original: release
// Cleaned: release
// Address: 0x085E1360


/* dice::bf::ai::AIObjectSecondaryReal::release() */

int __thiscall dice::bf::ai::AIObjectSecondaryReal::release(AIObjectSecondaryReal *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x40) + -1;
  *(int *)(this + 0x40) = iVar1;
  if ((iVar1 == 0) && (this != (AIObjectSecondaryReal *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

