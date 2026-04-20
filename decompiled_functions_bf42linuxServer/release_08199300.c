// Original: release
// Cleaned: release
// Address: 0x08199300


/* dice::ref2::world::CompositeObject::release() */

int __thiscall dice::ref2::world::CompositeObject::release(CompositeObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xe0) + -1;
  *(int *)(this + 0xe0) = iVar1;
  if ((iVar1 == 0) && (this != (CompositeObject *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

