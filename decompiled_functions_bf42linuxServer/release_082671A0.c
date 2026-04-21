// Original: release
// Cleaned: release
// Address: 0x082671A0


/* dice::ref2::world::Player::release() */

int __thiscall dice::ref2::world::Player::release(Player *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (Player *)0x0)) {
    (**(code **)(*(int *)this + 0x14))(this);
  }
  return iVar1;
}

