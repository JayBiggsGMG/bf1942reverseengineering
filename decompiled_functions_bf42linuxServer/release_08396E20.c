// Original: release
// Cleaned: release
// Address: 0x08396E20


/* dice::ref2::geom::HeightMap::release() */

int __thiscall dice::ref2::geom::HeightMap::release(HeightMap *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (HeightMap *)0x0)) {
    (**(code **)(*(int *)this + 0x28))(this);
  }
  return iVar1;
}

