// Original: release
// Cleaned: release
// Address: 0x083BA160


/* dice::ref2::geom::SkidMark::release() */

int __thiscall dice::ref2::geom::SkidMark::release(SkidMark *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (SkidMark *)0x0)) {
    (**(code **)(*(int *)this + 0x44))(this);
  }
  return iVar1;
}

