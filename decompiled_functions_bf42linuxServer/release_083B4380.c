// Original: release
// Cleaned: release
// Address: 0x083B4380


/* dice::ref2::geom::SimpleGeomTemplate::release() */

int __thiscall dice::ref2::geom::SimpleGeomTemplate::release(SimpleGeomTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10) + -1;
  *(int *)(this + 0x10) = iVar1;
  if ((iVar1 == 0) && (this != (SimpleGeomTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x44))(this);
  }
  return iVar1;
}

