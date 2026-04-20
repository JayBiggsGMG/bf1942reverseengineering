// Original: release
// Cleaned: release
// Address: 0x0829C560


/* dice::ref2::world::HandFireArmsTemplate::release() */

int __thiscall dice::ref2::world::HandFireArmsTemplate::release(HandFireArmsTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x354) + -1;
  *(int *)(this + 0x354) = iVar1;
  if ((iVar1 == 0) && (this != (HandFireArmsTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

