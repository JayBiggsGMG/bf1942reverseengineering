// Original: release
// Cleaned: release
// Address: 0x08199830


/* dice::ref2::world::PlayerObject::release() */

int __thiscall dice::ref2::world::PlayerObject::release(PlayerObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xe4) + -1;
  *(int *)(this + 0xe4) = iVar1;
  if ((iVar1 == 0) && (this != (PlayerObject *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

