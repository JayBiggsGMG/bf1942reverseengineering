// Original: release
// Cleaned: release
// Address: 0x08239310


/* dice::ref2::world::PlayerControlObjectNetworkable::release() */

int __thiscall
dice::ref2::world::PlayerControlObjectNetworkable::release(PlayerControlObjectNetworkable *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x48) + -1;
  *(int *)(this + 0x48) = iVar1;
  if ((iVar1 == 0) && (this != (PlayerControlObjectNetworkable *)0x0)) {
    (**(code **)(*(int *)this + 0x2c))(this);
  }
  return iVar1;
}

