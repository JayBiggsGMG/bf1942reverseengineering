// Original: release
// Cleaned: release
// Address: 0x083BEE70


/* dice::ref2::geom::StandardMeshRenderer::release() */

int __thiscall dice::ref2::geom::StandardMeshRenderer::release(StandardMeshRenderer *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8) + -1;
  *(int *)(this + 8) = iVar1;
  if ((iVar1 == 0) && (this != (StandardMeshRenderer *)0x0)) {
    (**(code **)(*(int *)this + 0x9c))(this);
  }
  return iVar1;
}

