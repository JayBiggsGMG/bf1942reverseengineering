// Original: release
// Cleaned: release
// Address: 0x08328760


/* dice::ref2::world::SeatObjectTemplate::release() */

int __thiscall dice::ref2::world::SeatObjectTemplate::release(SeatObjectTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x154) + -1;
  *(int *)(this + 0x154) = iVar1;
  if ((iVar1 == 0) && (this != (SeatObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

