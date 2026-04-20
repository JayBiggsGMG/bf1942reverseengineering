// Original: release
// Cleaned: release
// Address: 0x08218CF0


/* dice::ref2::world::LensFlareGeom::release() */

int __thiscall dice::ref2::world::LensFlareGeom::release(LensFlareGeom *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (LensFlareGeom *)0x0)) {
    ~LensFlareGeom(this);
    operator_delete(this);
  }
  return iVar1;
}

