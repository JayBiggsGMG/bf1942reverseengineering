// Original: release
// Cleaned: release
// Address: 0x083DF010


/* dice::ref2::geom::PatchTerrain::release() */

int __thiscall dice::ref2::geom::PatchTerrain::release(PatchTerrain *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10) + -1;
  *(int *)(this + 0x10) = iVar1;
  if ((iVar1 == 0) && (this != (PatchTerrain *)0x0)) {
    (**(code **)(*(int *)this + 0x90))(this);
  }
  return iVar1;
}

