// Original: release
// Cleaned: release
// Address: 0x081B57E0


/* dice::ref2::world::SimpleObjectTemplate::release() */

int __thiscall dice::ref2::world::SimpleObjectTemplate::release(SimpleObjectTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x34) + -1;
  *(int *)(this + 0x34) = iVar1;
  if ((iVar1 == 0) && (this != (SimpleObjectTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x48))(this);
  }
  return iVar1;
}

