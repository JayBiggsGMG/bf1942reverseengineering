// Original: release
// Cleaned: release
// Address: 0x08328500


/* dice::ref2::world::SeatObject::release() */

int __thiscall dice::ref2::world::SeatObject::release(SeatObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x108) + -1;
  *(int *)(this + 0x108) = iVar1;
  if ((iVar1 == 0) && (this != (SeatObject *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

