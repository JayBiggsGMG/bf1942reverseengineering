// Original: setSkeleton
// Cleaned: setSkeleton
// Address: 0x083847E0


/* dice::ref2::geom::AnimatedMesh::setSkeleton(dice::anim::Skeleton*) */

void __thiscall dice::ref2::geom::AnimatedMesh::setSkeleton(AnimatedMesh *this,Skeleton *param_1)

{
  Skeleton *pSVar1;
  
  if (((param_1 != (Skeleton *)0x0) && (pSVar1 = *(Skeleton **)(this + 0x188), pSVar1 != param_1))
     && ((pSVar1 == (Skeleton *)0x0 || (*(int *)(pSVar1 + 4) == *(int *)(param_1 + 4))))) {
    *(Skeleton **)(this + 0x188) = param_1;
  }
  return;
}

