// Original: release
// Cleaned: release
// Address: 0x083BDF80


/* dice::ref2::geom::StandardMeshLightSampling::release() */

int __thiscall dice::ref2::geom::StandardMeshLightSampling::release(StandardMeshLightSampling *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (StandardMeshLightSampling *)0x0)) {
    (**(code **)(*(int *)this + 0x20))(this);
  }
  return iVar1;
}

