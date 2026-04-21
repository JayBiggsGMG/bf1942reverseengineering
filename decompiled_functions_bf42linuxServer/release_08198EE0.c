// Original: release
// Cleaned: release
// Address: 0x08198EE0


/* dice::ref2::world::Object::release() */

int __thiscall dice::ref2::world::Object::release(Object *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xd4) + -1;
  *(int *)(this + 0xd4) = iVar1;
  if ((iVar1 == 0) && (this != (Object *)0x0)) {
    (**(code **)(*(int *)this + 0x10))(this);
  }
  return iVar1;
}

