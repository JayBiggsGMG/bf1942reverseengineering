// Original: GhostManager
// Cleaned: GhostManager
// Address: 0x08146B00


/* dice::bf::GhostManager::GhostManager() */

void __thiscall dice::bf::GhostManager::GhostManager(GhostManager *this)

{
  vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  PrioInfo *pPVar4;
  void *pvVar5;
  undefined4 extraout_ECX;
  int iVar6;
  size_t __n;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 local_2a0;
  Debug local_29c [16];
  ostream local_28c [236];
  undefined1 local_1a0 [4];
  int local_19c;
  undefined4 local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  undefined4 local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  undefined4 local_144;
  int local_140;
  int local_13c;
  undefined4 local_138;
  int local_134;
  int local_130;
  int local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  int local_118;
  undefined4 local_114;
  int local_110;
  int local_10c;
  undefined4 local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined1 local_3c [16];
  void *local_2c;
  int local_28;
  int local_24;
  int local_20;
  
  *(undefined ***)this = &PTR_addRef_086c9428;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x14) = puVar2;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x20) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x20) = puVar2;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x30) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  pvVar1 = (vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)(this + 0x3c);
  *(undefined4 **)(this + 0x30) = puVar2;
  *(undefined4 *)(this + 0x34) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
  *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
  *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
  local_2c = (void *)0x0;
  local_28 = 0;
  local_24 = 0;
  std::_Vector_base<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::_Vector_base
            ((uint)pvVar1,(allocator *)0x0);
  __n = local_28 - (int)local_2c;
  iVar6 = (int)*(void **)(this + 0x3c) + __n;
  memmove(*(void **)(this + 0x3c),local_2c,__n);
  *(int *)(this + 0x40) = iVar6;
  uVar8 = __n & 0xffff0000;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,dice::bf::GhostLessComp>
            (*(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x40),uVar8);
  std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::~vector
            ((vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)&local_2c);
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::_M_initialize_map
            ((_Deque_base<unsigned_short,std::allocator<unsigned_short>> *)&local_7c,0);
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::_M_initialize_map
            ((_Deque_base<unsigned_short,std::allocator<unsigned_short>> *)(this + 0x50),
             (local_64 - local_60 >> 1) + -0x100 + (local_58 - local_68 >> 2) * 0x100 +
             (local_6c - local_74 >> 1));
  local_2c = (void *)local_74;
  local_28 = local_70;
  local_24 = local_6c;
  local_20 = local_68;
  local_8c = local_64;
  local_88 = local_60;
  local_84 = local_5c;
  local_80 = local_58;
  local_198 = *(undefined4 *)(this + 0x5c);
  local_194 = *(int *)(this + 0x60);
  local_190 = *(int *)(this + 100);
  local_19c = *(int *)(this + 0x58);
  local_ac = local_74;
  local_a8 = local_70;
  local_a4 = local_6c;
  local_a0 = local_68;
  local_bc = local_64;
  local_b8 = local_60;
  local_b4 = local_5c;
  local_b0 = local_58;
  local_dc = local_74;
  local_d8 = local_70;
  local_d4 = local_6c;
  local_d0 = local_68;
  local_ec = local_64;
  local_e8 = local_60;
  local_e4 = local_5c;
  local_e0 = local_58;
  local_10c = local_74;
  local_108 = local_70;
  local_104 = local_6c;
  local_100 = local_68;
  local_11c = local_64;
  local_118 = local_60;
  local_114 = local_5c;
  local_110 = local_58;
  local_13c = local_74;
  local_138 = local_70;
  local_134 = local_6c;
  local_130 = local_68;
  local_14c = local_64;
  local_148 = local_60;
  local_144 = local_5c;
  local_140 = local_58;
  local_16c = local_74;
  local_168 = local_70;
  local_164 = local_6c;
  local_160 = local_68;
  local_17c = local_64;
  piVar9 = &local_19c;
  local_178 = local_60;
  local_174 = local_5c;
  local_170 = local_58;
  local_18c = local_19c;
  local_188 = local_198;
  local_184 = local_194;
  local_180 = local_190;
  local_15c = local_19c;
  local_158 = local_198;
  local_154 = local_194;
  local_150 = local_190;
  local_12c = local_19c;
  local_128 = local_198;
  local_124 = local_194;
  local_120 = local_190;
  local_fc = local_19c;
  local_f8 = local_198;
  local_f4 = local_194;
  local_f0 = local_190;
  local_cc = local_19c;
  local_c8 = local_198;
  local_c4 = local_194;
  local_c0 = local_190;
  local_9c = local_19c;
  local_98 = local_198;
  local_94 = local_194;
  local_90 = local_190;
  std::
  __copy<std::_Deque_iterator<unsigned_short,unsigned_short_const&,unsigned_short_const*>,std::_Deque_iterator<unsigned_short,unsigned_short&,unsigned_short*>>
            (local_3c,local_74,local_70,local_6c,local_68,local_64,local_60,local_5c,local_58,piVar9
             ,uVar8 & 0xffffff00);
  local_194 = local_6c;
  local_19c = local_74;
  local_180 = local_58;
  local_188 = local_60;
  local_17c = local_74;
  local_168 = local_60;
  local_198 = local_70;
  local_184 = local_5c;
  local_178 = local_70;
  local_164 = local_5c;
  local_190 = local_68;
  local_160 = local_58;
  local_18c = local_64;
  local_174 = local_6c;
  local_170 = local_68;
  local_16c = local_64;
  std::_Deque_base<unsigned_short,std::allocator<unsigned_short>>::~_Deque_base
            ((_Deque_base<unsigned_short,std::allocator<unsigned_short>> *)&local_7c);
  this[0x78] = (GhostManager)0x0;
  *(undefined4 *)(this + 0x7c) = 0;
  this[0x80] = (GhostManager)0x0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  this[0x94] = (GhostManager)0x0;
  uVar3 = std::
          __simple_alloc<std::_List_node<dice::bf::GhostManager::SaveListEntry*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x98) = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(int *)(*(int *)(this + 0x98) + 4) = *(int *)(this + 0x98);
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  std::
  _Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::_M_initialize_map((_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                       *)&local_7c,0);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  std::
  _Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::_M_initialize_map((_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                       *)(this + 0x9c),
                      (local_64 - local_60 >> 3) + -0x40 + (local_58 - local_68 >> 2) * 0x40 +
                      (local_6c - local_74 >> 3));
  local_17c = local_74;
  local_178 = local_70;
  local_174 = local_6c;
  local_170 = local_68;
  local_16c = local_64;
  local_168 = local_60;
  local_164 = local_5c;
  local_160 = local_58;
  local_158 = *(undefined4 *)(this + 0xa8);
  local_150 = *(int *)(this + 0xb0);
  local_154 = *(int *)(this + 0xac);
  local_15c = *(int *)(this + 0xa4);
  piVar7 = &local_14c;
  uVar10 = (uint)piVar9 & 0xffffff00;
  local_14c = local_15c;
  local_148 = local_158;
  local_144 = local_154;
  local_140 = local_150;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry_const&,dice::bf::GhostManager::ResendQueueEntry_const*>,std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry&,dice::bf::GhostManager::ResendQueueEntry*>>
            (&local_18c,local_74,local_70,local_6c,local_68,local_64,local_60,local_5c,local_58,
             piVar7,uVar10);
  local_184 = local_6c;
  local_17c = local_64;
  local_178 = local_60;
  local_16c = local_64;
  local_168 = local_60;
  local_18c = local_74;
  local_188 = local_70;
  local_15c = local_74;
  local_174 = local_5c;
  local_170 = local_58;
  local_164 = local_5c;
  local_160 = local_58;
  local_154 = local_6c;
  local_180 = local_68;
  local_158 = local_70;
  local_150 = local_68;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry&,dice::bf::GhostManager::ResendQueueEntry*>>
            (&local_15c,&local_16c,(uint)piVar7 & 0xffff0000);
  std::
  _Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                  *)&local_7c);
  *(undefined4 *)(this + 0xc4) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::ref2::io::NetworkableStateMask*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0xc4) = puVar2;
  *(undefined4 *)(this + 200) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0xc4) + 4) = 0;
  *(int *)(*(int *)(this + 0xc4) + 8) = *(int *)(this + 0xc4);
  *(int *)(*(int *)(this + 0xc4) + 0xc) = *(int *)(this + 0xc4);
  *(undefined4 *)(this + 0xd0) = 0xc61c4000;
  *(undefined4 *)(this + 0xd4) = 0x461c4000;
  *(undefined4 *)(this + 0xdc) = 0xffffffff;
  *(undefined4 *)(this + 0xe0) = 0xffffffff;
  *(undefined4 *)(this + 0xe4) = 0xffffffff;
  *(undefined4 *)(this + 0xe8) = 0xffffffff;
  *(undefined4 *)(this + 0xec) = 0xffffffff;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<unsigned_short>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x100) = puVar2;
  *(undefined4 *)(this + 0x104) = 0;
  *puVar2 = 0;
  *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
  *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
  *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  local_19c = 0;
  local_198 = 0;
  local_194 = 0;
  std::_Vector_base<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::_Vector_base
            ((uint)(this + 0x118),(allocator *)0x0);
  uVar8 = *(uint *)(this + 0x118);
  pPVar4 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo_const*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo*>
                     (local_19c,local_198,uVar8,uVar10 & 0xffff0000);
  *(PrioInfo **)(this + 0x11c) = pPVar4;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::GhostPrioLessComp>
            (*(undefined4 *)(this + 0x118),*(undefined4 *)(this + 0x11c),uVar8 & 0xffff0000);
  std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>::~vector
            ((vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>> *)&local_19c);
  this[0x128] = (GhostManager)0x0;
  if (*(int *)(this + 0x34) != 0) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::_M_erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
                *)(this + 0x30),*(_Rb_tree_node **)(*(int *)(this + 0x30) + 4));
    *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
    *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
    *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
    *(undefined4 *)(this + 0x34) = 0;
  }
  local_2a0 = 0;
  if (*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2 == 0) {
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::_M_fill_insert
              (pvVar1,*(undefined4 *)(this + 0x40),0,&local_2a0);
  }
  else {
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::erase
              (local_1a0,pvVar1,*(int *)(this + 0x3c),*(undefined4 *)(this + 0x40));
  }
  pvVar5 = operator_new__(0x2010);
  *(void **)(this + 0xf0) = pvVar5;
  if (pvVar5 == (void *)0x0) {
    ref2::formatString((ref2 *)&local_19c,"Failed to allocate baseLine date",extraout_ECX,
                       extraout_ECX);
    std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
    std::string::string((string *)&local_16c,"",(allocator *)&local_15c);
    ref2::Debug::Debug(local_29c,4,&local_16c,0,(string *)&local_18c);
    std::operator<<(local_28c,(string *)&local_19c);
    ref2::Debug::~Debug(local_29c);
    LOCK();
    piVar9 = (int *)(local_16c + -4);
    iVar6 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_16c + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_18c + -4);
    iVar6 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
    }
    LOCK();
    piVar9 = (int *)(local_19c + -4);
    iVar6 = *piVar9;
    *piVar9 = *piVar9 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_19c + -0xc));
    }
  }
  return;
}

