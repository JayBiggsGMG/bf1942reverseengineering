// Original: release
// Cleaned: release
// Address: 0x0837F190


/* dice::ref2::geom::NullTerrain::release() */

int __thiscall dice::ref2::geom::NullTerrain::release(NullTerrain *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

