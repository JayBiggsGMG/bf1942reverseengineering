// Original: release
// Cleaned: release
// Address: 0x08321D60


/* dice::ref2::world::PlayerControlObject::release() */

int __thiscall dice::ref2::world::PlayerControlObject::release(PlayerControlObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x108) + -1;
  *(int *)(this + 0x108) = iVar1;
  if ((iVar1 == 0) && (this != (PlayerControlObject *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

