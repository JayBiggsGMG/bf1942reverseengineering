// Original: release
// Cleaned: release
// Address: 0x085D9650


/* dice::bf::ai::AIObject::release() */

int __thiscall dice::bf::ai::AIObject::release(AIObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (AIObject *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

