// Original: ~TreeMeshTemplate
// Cleaned: TreeMeshTemplate
// Address: 0x083C3EC0


/* dice::ref2::geom::TreeMeshTemplate::~TreeMeshTemplate() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::~TreeMeshTemplate(TreeMeshTemplate *this)

{
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *this_00;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *this_01;
  int iVar5;
  TreeMeshTemplate *pTVar6;
  TreeMeshTemplate *pTVar7;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *pSVar8;
  
  *(undefined ***)this = &PTR_addRef_086f57c8;
  *(undefined ***)(this + 8) = &PTR_addRef_086f58b0;
  *(undefined ***)(this + 0xc) = &PTR_addRef_086f58cc;
  pSVar1 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> **)
            (this + 0x164);
  for (this_00 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>
                   **)(this + 0x160); this_00 != pSVar1; this_00 = this_00 + 4) {
    SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>::~SmartItf
              (this_00);
  }
  std::
  __simple_alloc<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::__default_alloc_template<true,0>>
  ::deallocate(*(SmartItf **)(this + 0x160),
               *(int *)(this + 0x168) - (int)*(SmartItf **)(this + 0x160) >> 2);
  pSVar8 = *(SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> **)
            (this + 0x158);
  for (this_01 = *(SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>
                   **)(this + 0x154); this_01 != pSVar8; this_01 = this_01 + 4) {
    SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::~SmartItf
              (this_01);
  }
  uVar3 = *(int *)(this + 0x15c) - (int)*(SmartItf **)(this + 0x154) >> 2;
  pSVar8 = this_01;
  std::
  __simple_alloc<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::__default_alloc_template<true,0>>
  ::deallocate(*(SmartItf **)(this + 0x154),uVar3);
  piVar2 = *(int **)(this + 0x14c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2,uVar3,this_01,pSVar8);
  }
  piVar2 = *(int **)(this + 0x148);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  std::__simple_alloc<unsigned_short,std::__default_alloc_template<true,0>>::deallocate
            (*(ushort **)(this + 0x13c),
             *(int *)(this + 0x144) - (int)*(ushort **)(this + 0x13c) >> 1);
  for (iVar4 = *(int *)(this + 0x130); iVar4 != *(int *)(this + 0x134); iVar4 = iVar4 + 0x2c) {
  }
  std::
  __simple_alloc<dice::ref2::geom::VertexDifNormal2SetTex2D,std::__default_alloc_template<true,0>>::
  deallocate(*(VertexDifNormal2SetTex2D **)(this + 0x130),
             (*(int *)(this + 0x138) - (int)*(VertexDifNormal2SetTex2D **)(this + 0x130) >> 2) *
             -0x45d1745d);
  iVar5 = *(int *)(this + 0xb4);
  LOCK();
  piVar2 = (int *)(iVar5 + -4);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  iVar5 = *(int *)(this + 0xb0);
  LOCK();
  piVar2 = (int *)(iVar5 + -4);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar4 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  if (this != (TreeMeshTemplate *)0xffffffe8) {
    pTVar6 = this + 0x48;
    while (this + 0x18 != pTVar6) {
      pTVar7 = pTVar6 + -0xc;
      iVar4 = *(int *)(pTVar6 + -8);
      for (iVar5 = *(int *)pTVar7; iVar5 != iVar4; iVar5 = iVar5 + 0x10) {
        SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::~SmartItf
                  ((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)
                   (iVar5 + 0xc));
        std::string::~string((string *)(iVar5 + 8));
      }
      std::
      __simple_alloc<dice::ref2::geom::TreeMeshTemplate::Block,std::__default_alloc_template<true,0>>
      ::deallocate(*(Block **)pTVar7,*(int *)(pTVar6 + -4) - (int)*(Block **)pTVar7 >> 4);
      pTVar6 = pTVar7;
    }
  }
  std::_List_base<dice::ref2::geom::TreeMesh*,std::allocator<dice::ref2::geom::TreeMesh*>>::clear
            ((_List_base<dice::ref2::geom::TreeMesh*,std::allocator<dice::ref2::geom::TreeMesh*>> *)
             (this + 0x14));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x14),0xc);
  operator_delete(this);
  return;
}

