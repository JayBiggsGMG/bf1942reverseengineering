// Original: release
// Cleaned: release
// Address: 0x0821EC90


/* dice::ref2::world::LodObject::release() */

int __thiscall dice::ref2::world::LodObject::release(LodObject *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x108) + -1;
  *(int *)(this + 0x108) = iVar1;
  if ((iVar1 == 0) && (this != (LodObject *)0x0)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  return iVar1;
}

