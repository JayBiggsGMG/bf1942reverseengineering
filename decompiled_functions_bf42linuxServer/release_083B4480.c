// Original: release
// Cleaned: release
// Address: 0x083B4480


/* dice::ref2::geom::SimpleGeom::release() */

int __thiscall dice::ref2::geom::SimpleGeom::release(SimpleGeom *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + -1;
  *(int *)(this + 0xc) = iVar1;
  if ((iVar1 == 0) && (this != (SimpleGeom *)0x0)) {
    (**(code **)(*(int *)this + 0x58))(this);
  }
  return iVar1;
}

