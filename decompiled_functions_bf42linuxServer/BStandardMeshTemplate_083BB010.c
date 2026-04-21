// Original: ~BStandardMeshTemplate
// Cleaned: BStandardMeshTemplate
// Address: 0x083BB010


/* dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::StandardMesh, dice::ref2::geom::StandardMeshBlock>::~BStandardMeshTemplate() */

void __thiscall
dice::ref2::geom::
BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
::~BStandardMeshTemplate
          (BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::StandardMesh,dice::ref2::geom::StandardMeshBlock>
           *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  string *psVar4;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *pvVar5;
  int iVar6;
  uint uVar7;
  string *this_00;
  int *piVar8;
  string *psVar9;
  vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
  *this_01;
  int *piVar10;
  
  *(undefined ***)this = &PTR___cxa_pure_virtual_086f4508;
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_086f45e0;
  *(undefined ***)(this + 0xc) = &PTR___cxa_pure_virtual_086f45f8;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_086f4614;
  MemoryInfoCenter::unregisterMemory
            ("StandardMeshTemplate","StandardMeshTemplate",(string *)(this + 0x2c),0x120);
  piVar8 = *(int **)(this + 0x11c);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))(piVar8);
  }
  piVar8 = *(int **)(this + 0x118);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))(piVar8);
  }
  piVar8 = *(int **)(this + 0x110);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))(piVar8);
  }
  piVar8 = *(int **)(this + 0x10c);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))(piVar8);
  }
  piVar10 = *(int **)(this + 0x104);
  for (piVar8 = *(int **)(this + 0x100); piVar8 != piVar10; piVar8 = piVar8 + 1) {
    piVar1 = (int *)*piVar8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  puVar2 = *(undefined4 **)(this + 0x100);
  iVar6 = *(int *)(this + 0x108) - (int)puVar2 >> 2;
  if (iVar6 != 0) {
    uVar7 = iVar6 * 4;
    if ((uVar7 < 0x81) && (std::__default_alloc_template<true,0>::_S_force_new < 1)) {
      iVar6 = (uVar7 + 7 >> 3) * 4;
      pthread_mutex_lock((pthread_mutex_t *)
                         std::__default_alloc_template<true,0>::_S_node_allocator_lock);
      *puVar2 = *(undefined4 *)(std::ios::vtable + iVar6 + 0xc);
      *(undefined4 **)(std::ios::vtable + iVar6 + 0xc) = puVar2;
      pthread_mutex_unlock
                ((pthread_mutex_t *)std::__default_alloc_template<true,0>::_S_node_allocator_lock);
    }
    else {
      operator_delete(puVar2);
    }
  }
  piVar10 = *(int **)(this + 0xf8);
  for (piVar8 = *(int **)(this + 0xf4); piVar8 != piVar10; piVar8 = piVar8 + 1) {
    piVar1 = (int *)*piVar8;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
    }
  }
  iVar6 = *(int *)(this + 0xfc) - (int)*(void **)(this + 0xf4) >> 2;
  if (iVar6 != 0) {
    std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xf4),iVar6 << 2);
  }
  iVar3 = *(int *)(this + 0xec);
  LOCK();
  piVar8 = (int *)(iVar3 + -4);
  iVar6 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0xe8);
  LOCK();
  piVar8 = (int *)(iVar3 + -4);
  iVar6 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  if (*(int *)(this + 0x94) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>,std::_Select1st<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::map<unsigned_int,dice::ref2::geom::StandardMeshBlock,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::geom::StandardMeshBlock>>>>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x90) + 4));
    *(int *)(*(int *)(this + 0x90) + 8) = *(int *)(this + 0x90);
    *(undefined4 *)(*(int *)(this + 0x90) + 4) = 0;
    *(int *)(*(int *)(this + 0x90) + 0xc) = *(int *)(this + 0x90);
    *(undefined4 *)(this + 0x94) = 0;
  }
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x90),0x20);
  piVar8 = *(int **)(this + 0x84);
  for (piVar10 = *(int **)(this + 0x80); piVar10 != piVar8; piVar10 = piVar10 + 3) {
    this_00 = (string *)*piVar10;
    psVar4 = (string *)piVar10[1];
    if (this_00 != psVar4) {
      do {
        SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::~SmartItf
                  ((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
                   (this_00 + 0x14));
        SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::~SmartItf
                  ((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
                   (this_00 + 8));
        psVar9 = this_00 + 0x34;
        std::string::~string(this_00);
        this_00 = psVar9;
      } while (psVar9 != psVar4);
      this_00 = (string *)*piVar10;
    }
    iVar6 = piVar10[2] - (int)this_00 >> 2;
    if (iVar6 * -0x3b13b13b != 0) {
      std::__default_alloc_template<true,0>::deallocate(this_00,iVar6 * 4);
    }
  }
  iVar6 = *(int *)(this + 0x88) - (int)*(void **)(this + 0x80) >> 2;
  if (iVar6 * -0x55555555 != 0) {
    std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x80),iVar6 * 4);
  }
  pvVar5 = *(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
             **)(this + 0x78);
  for (this_01 = *(vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
                   **)(this + 0x74); this_01 != pvVar5; this_01 = this_01 + 0xc) {
    std::
    vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>
    ::~vector(this_01);
  }
  std::
  __simple_alloc<std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(vector **)(this + 0x74),
               (*(int *)(this + 0x7c) - (int)*(vector **)(this + 0x74) >> 2) * -0x55555555);
  iVar3 = *(int *)(this + 0x2c);
  LOCK();
  piVar8 = (int *)(iVar3 + -4);
  iVar6 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x28);
  LOCK();
  piVar8 = (int *)(iVar3 + -4);
  iVar6 = *piVar8;
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (iVar6 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar6 = *(int *)(this + 0x20) - (int)*(void **)(this + 0x18) >> 2;
  if (iVar6 != 0) {
    std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x18),iVar6 << 2);
  }
  return;
}

