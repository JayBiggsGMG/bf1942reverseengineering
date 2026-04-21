// Original: release
// Cleaned: release
// Address: 0x083BBCB0


/* dice::ref2::geom::StandardMeshTemplate::release() */

int __thiscall dice::ref2::geom::StandardMeshTemplate::release(StandardMeshTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x120) + -1;
  *(int *)(this + 0x120) = iVar1;
  if ((iVar1 == 0) && (this != (StandardMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x78))(this);
  }
  return iVar1;
}

