// Original: ~SkeletonCollisionMeshTemplate
// Cleaned: SkeletonCollisionMeshTemplate
// Address: 0x083B6B30


/* dice::ref2::geom::SkeletonCollisionMeshTemplate::~SkeletonCollisionMeshTemplate() */

void __thiscall
dice::ref2::geom::SkeletonCollisionMeshTemplate::~SkeletonCollisionMeshTemplate
          (SkeletonCollisionMeshTemplate *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_addRef_086f4c48;
  if (*(void **)(this + 0x38) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x38));
  }
  iVar3 = *(int *)(this + 0xc);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

