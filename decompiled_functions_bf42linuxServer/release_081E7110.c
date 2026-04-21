// Original: release
// Cleaned: release
// Address: 0x081E7110


/* dice::ref2::world::SpawnPointTemplate::release() */

int __thiscall dice::ref2::world::SpawnPointTemplate::release(SpawnPointTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x138) + -1;
  *(int *)(this + 0x138) = iVar1;
  if ((iVar1 == 0) && (this != (SpawnPointTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

