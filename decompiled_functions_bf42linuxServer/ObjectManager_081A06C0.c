// Original: ObjectManager
// Cleaned: ObjectManager
// Address: 0x081A06C0


/* dice::ref2::world::ObjectManager::ObjectManager() */

void __thiscall dice::ref2::world::ObjectManager::ObjectManager(ObjectManager *this)

{
  int *piVar1;
  undefined4 *puVar2;
  ObjectManager *pOVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  StringHashNoCaseHashFunc local_15d;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  iVar5 = 1;
  *(undefined ***)this = &PTR_addRef_086cdf08;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  Hash<std::string,dice::ref2::world::IObject*,dice::ref2::StringHashNoCaseHashFunc>::Hash
            ((Hash<std::string,dice::ref2::world::IObject*,dice::ref2::StringHashNoCaseHashFunc> *)
             (this + 0x20),&local_15d,0xbc3);
  this[0x2c] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x3c) = puVar2;
  *(undefined4 *)(this + 0x40) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x3c) + 4) = 0;
  *(int *)(*(int *)(this + 0x3c) + 8) = *(int *)(this + 0x3c);
  *(int *)(*(int *)(this + 0x3c) + 0xc) = *(int *)(this + 0x3c);
  *(undefined4 *)(this + 0x48) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x48) = puVar2;
  *(undefined4 *)(this + 0x4c) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x48) + 4) = 0;
  *(int *)(*(int *)(this + 0x48) + 8) = *(int *)(this + 0x48);
  *(int *)(*(int *)(this + 0x48) + 0xc) = *(int *)(this + 0x48);
  *(undefined4 *)(this + 0x54) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x54) = puVar2;
  *(undefined4 *)(this + 0x58) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x54) + 4) = 0;
  *(int *)(*(int *)(this + 0x54) + 8) = *(int *)(this + 0x54);
  *(int *)(*(int *)(this + 0x54) + 0xc) = *(int *)(this + 0x54);
  *(undefined4 *)(this + 0x60) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x60) = puVar2;
  *(undefined4 *)(this + 100) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x60) + 4) = 0;
  *(int *)(*(int *)(this + 0x60) + 8) = *(int *)(this + 0x60);
  *(int *)(*(int *)(this + 0x60) + 0xc) = *(int *)(this + 0x60);
  *(undefined4 *)(this + 0x6c) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x6c) = puVar2;
  *(undefined4 *)(this + 0x70) = 0;
  *puVar2 = 0;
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
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x94) = puVar2;
  *(undefined4 *)(this + 0x98) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x94) + 4) = 0;
  *(int *)(*(int *)(this + 0x94) + 8) = *(int *)(this + 0x94);
  *(int *)(*(int *)(this + 0x94) + 0xc) = *(int *)(this + 0x94);
  *(undefined4 *)(this + 0xa0) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xa0) = puVar2;
  *(undefined4 *)(this + 0xa4) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xa0) + 4) = 0;
  *(int *)(*(int *)(this + 0xa0) + 8) = *(int *)(this + 0xa0);
  *(int *)(*(int *)(this + 0xa0) + 0xc) = *(int *)(this + 0xa0);
  *(undefined4 *)(this + 0xac) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<dice::ref2::world::IObject*>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xac) = puVar2;
  *(undefined4 *)(this + 0xb0) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xac) + 4) = 0;
  *(int *)(*(int *)(this + 0xac) + 8) = *(int *)(this + 0xac);
  *(int *)(*(int *)(this + 0xac) + 0xc) = *(int *)(this + 0xac);
  pOVar3 = this + 0xbc;
  *(ObjectManager **)(this + 0xb8) = pOVar3;
  do {
    iVar5 = iVar5 + -1;
    *(undefined4 *)pOVar3 = 0;
    *(undefined4 *)(pOVar3 + 4) = 0;
    *(undefined4 *)(pOVar3 + 8) = 0;
    pOVar3 = pOVar3 + 0xc;
  } while (iVar5 != -1);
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
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x104) = puVar2;
  *(undefined4 *)(this + 0x108) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x104) + 4) = 0;
  *(int *)(*(int *)(this + 0x104) + 8) = *(int *)(this + 0x104);
  *(int *)(*(int *)(this + 0x104) + 0xc) = *(int *)(this + 0x104);
  *(undefined4 *)(this + 0x110) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x110) = puVar2;
  *(undefined4 *)(this + 0x114) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x110) + 4) = 0;
  *(int *)(*(int *)(this + 0x110) + 8) = *(int *)(this + 0x110);
  *(int *)(*(int *)(this + 0x110) + 0xc) = *(int *)(this + 0x110);
  *(undefined4 *)(this + 0x11c) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x11c) = puVar2;
  *(undefined4 *)(this + 0x120) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x11c) + 4) = 0;
  *(int *)(*(int *)(this + 0x11c) + 8) = *(int *)(this + 0x11c);
  *(int *)(*(int *)(this + 0x11c) + 0xc) = *(int *)(this + 0x11c);
  *(undefined4 *)(this + 0x128) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x128) = puVar2;
  *(undefined4 *)(this + 300) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x128) + 4) = 0;
  *(int *)(*(int *)(this + 0x128) + 8) = *(int *)(this + 0x128);
  *(int *)(*(int *)(this + 0x128) + 0xc) = *(int *)(this + 0x128);
  uVar4 = std::
          __simple_alloc<std::_List_node<dice::ref2::world::IObjectTemplate_const*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x134) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  *(int *)(*(int *)(this + 0x134) + 4) = *(int *)(this + 0x134);
  *(undefined4 *)(this + 0x138) = 0;
  uVar4 = std::allocator<std::_List_node<dice::ref2::world::ObjectManager::Message>>::allocate
                    ((uint)(this + 0x13c),(void *)0x1);
  *(undefined4 *)(this + 0x140) = uVar4;
  *(undefined4 *)uVar4 = uVar4;
  uVar4 = IID_ICuller;
  *(int *)(*(int *)(this + 0x140) + 4) = *(int *)(this + 0x140);
  piVar1 = classManager;
  *(undefined4 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  uVar6 = (**(code **)(*piVar1 + 0x28))(piVar1,CID_BinTreeCuller,uVar4,0);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  *(int *)(this + 0x10) = (int)uVar6;
  if ((int)uVar6 == 0) {
    std::string::string((string *)local_2c,"",local_12c);
    paVar8 = local_14c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar7,paVar8,uVar4);
    std::operator<<(local_10c,"can\'t create static culler");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  uVar6 = (**(code **)(*classManager + 0x28))(classManager,CID_QuadTreeCuller,IID_ICuller,0);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  *(int *)(this + 8) = (int)uVar6;
  if ((int)uVar6 == 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar8 = local_12c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c,puVar7,paVar8,uVar4);
    std::operator<<(local_10c,"can\'t create dynamic culler");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  uVar6 = (**(code **)(*classManager + 0x28))(classManager,CID_BinTreeCuller,IID_ICuller,0);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  *(int *)(this + 0x14) = (int)uVar6;
  if ((int)uVar6 == 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar8 = local_12c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c,puVar7,paVar8,uVar4);
    std::operator<<(local_10c,"can\'t create noCollisionCuller culler");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  uVar6 = (**(code **)(*classManager + 0x28))(classManager,CID_QuadTreeCuller,IID_ICuller,0);
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  *(int *)(this + 0x18) = (int)uVar6;
  if ((int)uVar6 == 0) {
    std::string::string((string *)local_15c,"",local_14c);
    paVar8 = local_12c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar8);
    Debug::Debug(local_11c,4,(string *)local_13c,0,(string *)local_15c,puVar7,paVar8,uVar4);
    std::operator<<(local_10c,"can\'t create dynamic culler");
    Debug::~Debug(local_11c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::reserve
            ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x144),0x80);
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::reserve
            ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x84),0x200);
  std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::reserve
            ((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
             (this + 0x30),0x40);
  std::
  vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
  ::reserve((vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
             *)(this + 0x78),0x80);
  return;
}

