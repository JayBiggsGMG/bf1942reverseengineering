// Original: release
// Cleaned: release
// Address: 0x0837F080


/* dice::ref2::geom::NullHeightMap::release() */

int __thiscall dice::ref2::geom::NullHeightMap::release(NullHeightMap *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    operator_delete(this);
  }
  return iVar1;
}

