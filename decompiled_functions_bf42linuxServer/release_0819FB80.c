// Original: release
// Cleaned: release
// Address: 0x0819FB80


/* dice::ref2::world::ObjectDrawer::release() */

int __thiscall dice::ref2::world::ObjectDrawer::release(ObjectDrawer *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ObjectDrawer *)0x0)) {
    (**(code **)(*(int *)this + 0x34))(this);
  }
  return iVar1;
}

