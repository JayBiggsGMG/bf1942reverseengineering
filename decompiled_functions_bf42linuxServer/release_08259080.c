// Original: release
// Cleaned: release
// Address: 0x08259080


/* dice::ref2::world::BasicPhysicsSystem::release() */

int __thiscall dice::ref2::world::BasicPhysicsSystem::release(BasicPhysicsSystem *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (BasicPhysicsSystem *)0x0)) {
    (**(code **)(*(int *)this + 0x30))(this);
  }
  return iVar1;
}

