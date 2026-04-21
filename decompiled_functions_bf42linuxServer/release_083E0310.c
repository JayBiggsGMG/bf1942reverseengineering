// Original: release
// Cleaned: release
// Address: 0x083E0310


/* dice::ref2::geom::PatchTerrainTemplate::release() */

int __thiscall dice::ref2::geom::PatchTerrainTemplate::release(PatchTerrainTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc) + -1;
  *(int *)(this + 0xc) = iVar1;
  if ((iVar1 == 0) && (this != (PatchTerrainTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0xac))(this);
  }
  return iVar1;
}

