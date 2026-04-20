// Original: release
// Cleaned: release
// Address: 0x081AA2D0


/* dice::ref2::world::ObjectManager::release() */

int __thiscall dice::ref2::world::ObjectManager::release(ObjectManager *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ObjectManager *)0x0)) {
    (**(code **)(*(int *)this + 0x120))(this);
  }
  return iVar1;
}

