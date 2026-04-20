// Original: ~AnimatedMeshTemplate
// Cleaned: AnimatedMeshTemplate
// Address: 0x08384BF0


/* dice::ref2::geom::AnimatedMeshTemplate::~AnimatedMeshTemplate() */

void __thiscall
dice::ref2::geom::AnimatedMeshTemplate::~AnimatedMeshTemplate(AnimatedMeshTemplate *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  AnimatedMeshTemplate *pAVar4;
  
  piVar2 = *(int **)(this + 0x1e0);
  *(undefined ***)this = &PTR_addRef_086f16c8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f17a4;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f17bc;
  *(undefined ***)(this + 0x10) = &PTR_addRef_086f17d8;
  *(undefined ***)(this + 0x120) = &PTR_addRef_086f17f0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  iVar3 = *(int *)(this + 0x1d8);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  if (this != (AnimatedMeshTemplate *)0xfffffea0) {
    pAVar4 = this + 0x1d8;
    while (this + 0x160 != pAVar4) {
      piVar2 = *(int **)(pAVar4 + -0xc);
      std::__simple_alloc<int,std::__default_alloc_template<true,0>>::deallocate
                (piVar2,*(int *)(pAVar4 + -4) - (int)piVar2 >> 2);
      pAVar4 = pAVar4 + -0xc;
    }
  }
  piVar2 = *(int **)(this + 0x134);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 0x130);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
  ::~BStandardMeshTemplate
            ((BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
              *)this);
  operator_delete(this);
  return;
}

