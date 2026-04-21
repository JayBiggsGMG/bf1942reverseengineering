// Original: release
// Cleaned: release
// Address: 0x0825CDA0


/* dice::ref2::world::PhysicsNodeManager::release() */

int __thiscall dice::ref2::world::PhysicsNodeManager::release(PhysicsNodeManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (PhysicsNodeManager *)0x0)) {
    (**(code **)(*(int *)this + 0x20))(this);
  }
  return iVar1;
}

