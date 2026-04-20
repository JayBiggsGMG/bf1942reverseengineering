// Original: release
// Cleaned: release
// Address: 0x08387F80


/* dice::ref2::geom::AnimatedMeshTemplate::release() */

int __thiscall dice::ref2::geom::AnimatedMeshTemplate::release(AnimatedMeshTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x124) + -1;
  *(int *)(this + 0x124) = iVar1;
  if ((iVar1 == 0) && (this != (AnimatedMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0x78))(this);
  }
  return iVar1;
}

