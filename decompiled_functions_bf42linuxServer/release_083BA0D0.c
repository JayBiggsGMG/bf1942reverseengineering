// Original: release
// Cleaned: release
// Address: 0x083BA0D0


/* dice::ref2::geom::SkidMarkTemplate::release() */

int __thiscall dice::ref2::geom::SkidMarkTemplate::release(SkidMarkTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (SkidMarkTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x60))(this);
  }
  return iVar1;
}

