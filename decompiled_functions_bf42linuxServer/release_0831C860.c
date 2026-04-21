// Original: release
// Cleaned: release
// Address: 0x0831C860


/* dice::ref2::world::ObjectSpawner::release() */

int __thiscall dice::ref2::world::ObjectSpawner::release(ObjectSpawner *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x104) + -1;
  *(int *)(this + 0x104) = iVar1;
  if ((iVar1 == 0) && (this != (ObjectSpawner *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

