// Original: ObjectManager
// Cleaned: ObjectManager
// Address: 0x0819FC80


/* dice::ref2::world::ObjectManager::ObjectManager() */

void __thiscall dice::ref2::world::ObjectManager::ObjectManager(ObjectManager *this)

{
  int *piVar1;
  void *__src;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ObjectManager *pOVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  void *__dest;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  allocator *paVar13;
  undefined1 local_15d;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  *(undefined ***)this = &PTR_addRef_086cdf08;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x24) = 0xbc3;
  *(undefined1 **)(this + 0x28) = &local_15d;
  pvVar3 = operator_new__(0x2f0c);
  uVar9 = 0;
  *(void **)(this + 0x20) = pvVar3;
  if (*(int *)(this + 0x24) != 0) {
    do {
      *(undefined4 *)(*(int *)(this + 0x20) + uVar9 * 4) = 0;
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(this + 0x24));
  }
  this[0x2c] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  iVar10 = 1;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x3c) = puVar4;
  *(undefined4 *)(this + 0x40) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
  *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
  *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
  *(undefined4 *)(this + 0x48) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x48) = puVar4;
  *(undefined4 *)(this + 0x4c) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 4) = 0;
  *(int *)(*(int *)(this + 0x48) + 8) = *(int *)(this + 0x48);
  *(int *)(*(int *)(this + 0x48) + 0xc) = *(int *)(this + 0x48);
  *(undefined4 *)(this + 0x54) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x54) = puVar4;
  *(undefined4 *)(this + 0x58) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
  *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
  *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
  *(undefined4 *)(this + 0x60) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x60) = puVar4;
  *(undefined4 *)(this + 100) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x60) + 4) = 0;
  *(int *)(*(int *)(this + 0x60) + 8) = *(int *)(this + 0x60);
  *(int *)(*(int *)(this + 0x60) + 0xc) = *(int *)(this + 0x60);
  *(undefined4 *)(this + 0x6c) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x6c) = puVar4;
  *(undefined4 *)(this + 0x70) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x6c) + 4) = 0;
  *(int *)(*(int *)(this + 0x6c) + 8) = *(int *)(this + 0x6c);
  *(int *)(*(int *)(this + 0x6c) + 0xc) = *(int *)(this + 0x6c);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  this[0x90] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x94) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x94) = puVar4;
  *(undefined4 *)(this + 0x98) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x94) + 4) = 0;
  *(int *)(*(int *)(this + 0x94) + 8) = *(int *)(this + 0x94);
  *(int *)(*(int *)(this + 0x94) + 0xc) = *(int *)(this + 0x94);
  *(undefined4 *)(this + 0xa0) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x14);
  *(undefined4 **)(this + 0xa0) = puVar4;
  *(undefined4 *)(this + 0xa4) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xa0) + 4) = 0;
  *(int *)(*(int *)(this + 0xa0) + 8) = *(int *)(this + 0xa0);
  *(int *)(*(int *)(this + 0xa0) + 0xc) = *(int *)(this + 0xa0);
  *(undefined4 *)(this + 0xac) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xac) = puVar4;
  *(undefined4 *)(this + 0xb0) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0xac) + 4) = 0;
  *(int *)(*(int *)(this + 0xac) + 8) = *(int *)(this + 0xac);
  *(int *)(*(int *)(this + 0xac) + 0xc) = *(int *)(this + 0xac);
  pOVar5 = this + 0xbc;
  *(ObjectManager **)(this + 0xb8) = pOVar5;
  do {
    iVar10 = iVar10 + -1;
    *(undefined4 *)pOVar5 = 0;
    *(undefined4 *)(pOVar5 + 4) = 0;
    *(undefined4 *)(pOVar5 + 8) = 0;
    pOVar5 = pOVar5 + 0xc;
  } while (iVar10 != -1);
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x104) = puVar4;
  *(undefined4 *)(this + 0x108) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x104) + 4) = 0;
  *(int *)(*(int *)(this + 0x104) + 8) = *(int *)(this + 0x104);
  *(int *)(*(int *)(this + 0x104) + 0xc) = *(int *)(this + 0x104);
  *(undefined4 *)(this + 0x110) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x110) = puVar4;
  *(undefined4 *)(this + 0x114) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x110) + 4) = 0;
  *(int *)(*(int *)(this + 0x110) + 8) = *(int *)(this + 0x110);
  *(int *)(*(int *)(this + 0x110) + 0xc) = *(int *)(this + 0x110);
  *(undefined4 *)(this + 0x11c) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x11c) = puVar4;
  *(undefined4 *)(this + 0x120) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x11c) + 4) = 0;
  *(int *)(*(int *)(this + 0x11c) + 8) = *(int *)(this + 0x11c);
  *(int *)(*(int *)(this + 0x11c) + 0xc) = *(int *)(this + 0x11c);
  *(undefined4 *)(this + 0x128) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x128) = puVar4;
  *(undefined4 *)(this + 300) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x128) + 4) = 0;
  *(int *)(*(int *)(this + 0x128) + 8) = *(int *)(this + 0x128);
  *(int *)(*(int *)(this + 0x128) + 0xc) = *(int *)(this + 0x128);
  uVar6 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x134) = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)(this + 0x134) + 4) = *(int *)(this + 0x134);
  *(undefined4 *)(this + 0x138) = 0;
  uVar7 = std::__default_alloc_template<true,0>::allocate(0x14);
  uVar6 = CID_BinTreeCuller;
  *(undefined4 *)(this + 0x140) = uVar7;
  *(undefined4 *)uVar7 = uVar7;
  pvVar3 = IID_ICuller;
  *(int *)(*(int *)(this + 0x140) + 4) = *(int *)(this + 0x140);
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  piVar1 = classManager;
  *(undefined4 *)(this + 0x144) = 0;
  uVar11 = (**(code **)(*piVar1 + 0x28))(piVar1,uVar6,pvVar3,0);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(int *)(this + 0x10) = (int)uVar11;
  if ((int)uVar11 == 0) {
    std::string::string((string *)local_2c,"",local_12c);
    paVar13 = local_14c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar12,paVar13,uVar6);
    std::operator<<(local_10c,"can\'t create static culler");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  uVar11 = (**(code **)(*classManager + 0x28))(classManager,CID_QuadTreeCuller,IID_ICuller,0);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(int *)(this + 8) = (int)uVar11;
  if ((int)uVar11 == 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar13 = local_12c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c,puVar12,paVar13,uVar6);
    std::operator<<(local_10c,"can\'t create dynamic culler");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  uVar11 = (**(code **)(*classManager + 0x28))(classManager,CID_BinTreeCuller,IID_ICuller,0);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(int *)(this + 0x14) = (int)uVar11;
  if ((int)uVar11 == 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar13 = local_12c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c,puVar12,paVar13,uVar6);
    std::operator<<(local_10c,"can\'t create noCollisionCuller culler");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  pvVar3 = IID_ICuller;
  uVar11 = (**(code **)(*classManager + 0x28))(classManager,CID_QuadTreeCuller,IID_ICuller,0);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(int *)(this + 0x18) = (int)uVar11;
  if ((int)uVar11 == 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar13 = local_12c;
    puVar12 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar13);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c,puVar12,paVar13,uVar6);
    std::operator<<(local_10c,"can\'t create dynamic culler");
    pvVar3 = (void *)0xffffffff;
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar10 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar10 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  __src = *(void **)(this + 0x144);
  if ((uint)(*(int *)(this + 0x14c) - (int)__src >> 2) < 0x80) {
    iVar10 = *(int *)(this + 0x148);
    __dest = (void *)std::__default_alloc_template<true,0>::allocate(0x200);
    memmove(__dest,__src,iVar10 - (int)__src);
    std::__simple_alloc<dice::ref2::world::IObject*,std::__default_alloc_template<true,0>>::
    deallocate(*(IObject ***)(this + 0x144),
               *(int *)(this + 0x14c) - (int)*(IObject ***)(this + 0x144) >> 2);
    *(void **)(this + 0x144) = __dest;
    pvVar3 = (void *)((int)__dest + (iVar10 - (int)__src >> 2) * 4);
    *(void **)(this + 0x148) = pvVar3;
    *(int *)(this + 0x14c) = (int)__dest + 0x200;
  }
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::reserve
            ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x84),0x200);
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::reserve
            ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x30),0x40);
  iVar10 = *(int *)(this + 0x78);
  if ((uint)(*(int *)(this + 0x80) - iVar10 >> 3) < 0x80) {
    iVar2 = *(int *)(this + 0x7c);
    uVar8 = std::__default_alloc_template<true,0>::allocate(0x400);
    uVar9 = uVar8;
    std::
    __uninitialized_copy_aux<std::pair<float,dice::ref2::world::IObject*>*,std::pair<float,dice::ref2::world::IObject*>*>
              (iVar10,iVar2,uVar8,(uint)pvVar3 & 0xffff0000);
    std::__destroy_aux<std::pair<float,dice::ref2::world::IObject*>*>
              (*(undefined4 *)(this + 0x78),*(undefined4 *)(this + 0x7c),uVar9 & 0xffff0000);
    std::
    __simple_alloc<std::pair<float,dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
    ::deallocate(*(pair **)(this + 0x78),*(int *)(this + 0x80) - (int)*(pair **)(this + 0x78) >> 3);
    *(uint *)(this + 0x78) = uVar8;
    *(uint *)(this + 0x7c) = uVar8 + (iVar2 - iVar10 >> 3) * 8;
    *(uint *)(this + 0x80) = uVar8 + 0x400;
  }
  return;
}

