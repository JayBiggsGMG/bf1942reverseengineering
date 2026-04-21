// Original: release
// Cleaned: release
// Address: 0x0831CC00


/* dice::ref2::world::ObjectSpawnerTemplate::release() */

int __thiscall dice::ref2::world::ObjectSpawnerTemplate::release(ObjectSpawnerTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x138) + -1;
  *(int *)(this + 0x138) = iVar1;
  if ((iVar1 == 0) && (this != (ObjectSpawnerTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

