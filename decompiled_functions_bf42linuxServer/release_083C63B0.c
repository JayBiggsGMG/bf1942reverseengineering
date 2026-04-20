// Original: release
// Cleaned: release
// Address: 0x083C63B0


/* dice::ref2::geom::TreeMeshTemplate::release() */

int __thiscall dice::ref2::geom::TreeMeshTemplate::release(TreeMeshTemplate *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x10) + -1;
  *(int *)(this + 0x10) = iVar1;
  if ((iVar1 == 0) && (this != (TreeMeshTemplate *)0x0)) {
    (**(code **)(*(int *)this + 0xd0))(this);
  }
  return iVar1;
}

