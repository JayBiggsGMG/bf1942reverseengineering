// Original: ~BStandardMeshTemplate
// Cleaned: BStandardMeshTemplate
// Address: 0x08388950


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::~BStandardMeshTemplate() */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
::~BStandardMeshTemplate
          (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>
           *this)

{
  int iVar1;
  int *piVar2;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar3;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *pSVar4;
  int iVar5;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *pvVar6;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *this_00;
  SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> *this_01;
  vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
  *pvVar7;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086f1808;
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_086f18e0;
  *(undefined ***)(this + 0xc) = &PTR___cxa_pure_virtual_086f18f8;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_086f1914;
  MemoryInfoCenter::unregisterMemory
            ("StandardMeshTemplate","StandardMeshTemplate",(string *)(this + 0x2c),0x120);
  piVar2 = *(int **)(this + 0x11c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 0x118);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 0x110);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  piVar2 = *(int **)(this + 0x10c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  pSVar3 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> **)
            (this + 0x104);
  for (this_00 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>
                   **)(this + 0x100); this_00 != pSVar3; this_00 = this_00 + 4) {
    SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>::~SmartItf
              (this_00);
  }
  std::
  __simple_alloc<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::__default_alloc_template<true,0>>
  ::deallocate(*(SmartItf **)(this + 0x100),
               *(int *)(this + 0x108) - (int)*(SmartItf **)(this + 0x100) >> 2);
  pSVar4 = *(SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider> **)
            (this + 0xf8);
  for (this_01 = *(SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>
                   **)(this + 0xf4); this_01 != pSVar4; this_01 = this_01 + 4) {
    SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>::~SmartItf
              (this_01);
  }
  std::
  __simple_alloc<dice::ref2::SmartItf<dice::ref2::geom::IVectorCollider,&dice::ref2::geom::IID_IVectorCollider>,std::__default_alloc_template<true,0>>
  ::deallocate(*(SmartItf **)(this + 0xf4),
               *(int *)(this + 0xfc) - (int)*(SmartItf **)(this + 0xf4) >> 2);
  iVar5 = *(int *)(this + 0xec);
  LOCK();
  piVar2 = (int *)(iVar5 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  iVar5 = *(int *)(this + 0xe8);
  LOCK();
  piVar2 = (int *)(iVar5 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  if (*(int *)(this + 0x94) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>>>>
    ::_M_erase(*(_Rb_tree_node **)(this + 0x90));
    *(int *)(*(int *)(this + 0x90) + 8) = *(int *)(this + 0x90);
    *(undefined4 *)(*(int *)(this + 0x90) + 4) = 0;
    *(int *)(*(int *)(this + 0x90) + 0xc) = *(int *)(this + 0x90);
    *(undefined4 *)(this + 0x94) = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::AnimatedMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>>>>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x90),1);
  pvVar6 = *(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
             **)(this + 0x84);
  for (pvVar7 = *(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                  **)(this + 0x80); pvVar7 != pvVar6; pvVar7 = pvVar7 + 0xc) {
    std::
    vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
    ::~vector(pvVar7);
  }
  std::
  __simple_alloc<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(vector **)(this + 0x80),
               (*(int *)(this + 0x88) - (int)*(vector **)(this + 0x80) >> 2) * -0x55555555);
  pvVar6 = *(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
             **)(this + 0x78);
  for (pvVar7 = *(vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
                  **)(this + 0x74); pvVar7 != pvVar6; pvVar7 = pvVar7 + 0xc) {
    std::
    vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>
    ::~vector(pvVar7);
  }
  std::
  __simple_alloc<std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(vector **)(this + 0x74),
               (*(int *)(this + 0x7c) - (int)*(vector **)(this + 0x74) >> 2) * -0x55555555);
  iVar5 = *(int *)(this + 0x2c);
  LOCK();
  piVar2 = (int *)(iVar5 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  iVar5 = *(int *)(this + 0x28);
  LOCK();
  piVar2 = (int *)(iVar5 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar5 + -0xc));
  }
  std::__simple_alloc<dice::ref2::geom::AnimatedMesh*,std::__default_alloc_template<true,0>>::
  deallocate(*(AnimatedMesh ***)(this + 0x18),
             *(int *)(this + 0x20) - (int)*(AnimatedMesh ***)(this + 0x18) >> 2);
  operator_delete(this);
  return;
}

