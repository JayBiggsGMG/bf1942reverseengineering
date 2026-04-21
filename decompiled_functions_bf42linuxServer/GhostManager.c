// Original: GhostManager
// Cleaned: GhostManager
// Address: 0x08145D70


/* dice::bf::GhostManager::GhostManager() */

void __thiscall dice::bf::GhostManager::GhostManager(GhostManager *this)

{
  int *piVar1;
  void *__src;
  int iVar2;
  string *psVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  PrioInfo *pPVar6;
  void *pvVar7;
  int iVar8;
  undefined4 extraout_ECX;
  string *this_00;
  uint uVar9;
  uint uVar10;
  undefined4 local_2b0;
  Debug local_2ac [16];
  ostream local_29c [224];
  string *local_1bc;
  string *local_1b8;
  undefined2 *local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  undefined2 *local_19c;
  int local_198;
  undefined2 *local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180;
  undefined2 *local_17c;
  int local_178;
  undefined4 local_174;
  int local_170;
  undefined2 *local_16c;
  undefined4 local_168;
  undefined2 *local_164;
  int local_160;
  undefined2 *local_15c;
  undefined2 *local_158;
  undefined2 *local_154;
  int local_150;
  int local_14c;
  int local_148;
  undefined4 local_144;
  int local_140;
  undefined2 *local_13c;
  undefined4 local_138;
  undefined2 *local_134;
  int local_130;
  undefined2 *local_12c;
  undefined2 *local_128;
  undefined2 *local_124;
  int local_120;
  int local_11c;
  int local_118;
  undefined4 local_114;
  int local_110;
  undefined2 *local_10c;
  undefined4 local_108;
  undefined2 *local_104;
  int local_100;
  undefined2 *local_fc;
  undefined2 *local_f8;
  undefined2 *local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  undefined2 *local_dc;
  undefined4 local_d8;
  undefined2 *local_d4;
  int local_d0;
  undefined2 *local_cc;
  undefined2 *local_c8;
  undefined2 *local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined2 *local_ac;
  undefined4 local_a8;
  undefined2 *local_a4;
  int local_a0;
  undefined2 *local_9c;
  undefined2 *local_98;
  undefined2 *local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined2 *local_74;
  int local_70;
  undefined2 *local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  undefined2 *local_3c;
  undefined2 *local_38;
  undefined2 *local_34;
  int local_30;
  GhostObject **local_2c;
  undefined4 local_28;
  undefined2 *local_24;
  int local_20;
  
  *(undefined ***)this = &PTR_addRef_086c9428;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x14) = puVar4;
  *(undefined4 *)(this + 0x18) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
  *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
  *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0x20) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x20) = puVar4;
  *(undefined4 *)(this + 0x24) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x20) + 4) = 0;
  *(int *)(*(int *)(this + 0x20) + 8) = *(int *)(this + 0x20);
  *(int *)(*(int *)(this + 0x20) + 0xc) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x30) = 0;
  puVar4 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x30) = puVar4;
  *(undefined4 *)(this + 0x34) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x30) + 4) = 0;
  *(int *)(*(int *)(this + 0x30) + 8) = *(int *)(this + 0x30);
  *(int *)(*(int *)(this + 0x30) + 0xc) = *(int *)(this + 0x30);
  local_2c = (GhostObject **)0x0;
  local_28 = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  local_24 = (undefined2 *)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  uVar10 = 0;
  memmove((void *)0x0,(void *)0x0,0);
  *(undefined4 *)(this + 0x40) = 0;
  uVar10 = uVar10 & 0xffff0000;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::GhostObject**,std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>>,dice::bf::GhostLessComp>
            (*(undefined4 *)(this + 0x3c),*(undefined4 *)(this + 0x40),uVar10);
  std::__simple_alloc<dice::bf::GhostObject*,std::__default_alloc_template<true,0>>::deallocate
            (local_2c,(int)local_24 - (int)local_2c >> 2);
  local_7c = 0;
  local_78 = 0;
  local_74 = (undefined2 *)0x0;
  local_70 = 0;
  local_6c = (undefined2 *)0x0;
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
             ((int)local_6c - (int)local_74 >> 1));
  local_2c = (GhostObject **)local_74;
  local_28 = local_70;
  local_20 = local_68;
  local_8c = local_64;
  local_24 = local_6c;
  local_80 = local_58;
  local_88 = local_60;
  local_84 = local_5c;
  local_15c = *(undefined2 **)(this + 0x58);
  local_158 = *(undefined2 **)(this + 0x5c);
  local_154 = *(undefined2 **)(this + 0x60);
  local_150 = *(int *)(this + 100);
  local_ac = local_74;
  local_a8 = local_70;
  local_a4 = local_6c;
  local_a0 = local_68;
  local_bc = local_64;
  local_b8 = local_60;
  local_b4 = local_5c;
  local_d8 = local_70;
  local_dc = local_74;
  local_ec = local_64;
  local_d0 = local_68;
  local_e4 = local_5c;
  local_e8 = local_60;
  local_b0 = local_58;
  local_d4 = local_6c;
  local_e0 = local_58;
  local_10c = local_74;
  local_108 = local_70;
  local_100 = local_68;
  local_11c = local_64;
  local_118 = local_60;
  local_114 = local_5c;
  local_138 = local_70;
  local_13c = local_74;
  local_14c = local_64;
  local_130 = local_68;
  local_144 = local_5c;
  local_104 = local_6c;
  local_110 = local_58;
  local_134 = local_6c;
  local_148 = local_60;
  local_140 = local_58;
  local_16c = local_74;
  local_160 = local_68;
  local_168 = local_70;
  local_178 = local_60;
  local_164 = local_6c;
  local_174 = local_5c;
  local_17c = (undefined2 *)local_64;
  local_170 = local_58;
  local_3c = local_15c;
  local_38 = local_158;
  local_34 = local_154;
  local_30 = local_150;
  local_194 = local_6c;
  local_19c = local_74;
  iVar2 = local_68;
  for (iVar8 = ((int)local_6c - (int)local_74 >> 1) +
               (local_64 - local_60 >> 1) + -0x100 + (local_58 - local_68 >> 2) * 0x100; 0 < iVar8;
      iVar8 = iVar8 + -1) {
    *local_3c = *local_19c;
    local_19c = local_19c + 1;
    local_190 = iVar2;
    if (local_19c == local_194) {
      local_190 = iVar2 + 4;
      local_19c = *(undefined2 **)(iVar2 + 4);
      local_194 = local_19c + 0x100;
    }
    local_1bc = (string *)(local_3c + 1);
    local_1b8 = (string *)local_38;
    local_1b4 = local_34;
    local_1b0 = local_30;
    if (local_1bc == (string *)local_34) {
      local_1b0 = local_30 + 4;
      local_1bc = *(string **)(local_30 + 4);
      local_1b4 = (undefined2 *)((int)local_1bc + 0x200);
      local_1b8 = local_1bc;
    }
    local_3c = (undefined2 *)local_1bc;
    local_38 = (undefined2 *)local_1b8;
    local_34 = local_1b4;
    local_30 = local_1b0;
    iVar2 = local_190;
  }
  local_1bc = (string *)local_74;
  local_19c = local_74;
  local_198 = local_70;
  local_1b8 = (string *)local_70;
  local_1b4 = local_6c;
  local_1b0 = local_68;
  local_194 = local_6c;
  local_1a8 = local_60;
  local_188 = local_60;
  local_1a4 = local_5c;
  local_1ac = local_64;
  local_1a0 = local_58;
  local_190 = local_68;
  local_18c = local_64;
  local_184 = local_5c;
  local_180 = local_58;
  local_12c = local_15c;
  local_128 = local_158;
  local_124 = local_154;
  local_120 = local_150;
  local_fc = local_15c;
  local_f8 = local_158;
  local_f4 = local_154;
  local_f0 = local_150;
  local_cc = local_15c;
  local_c8 = local_158;
  local_c4 = local_154;
  local_c0 = local_150;
  local_9c = local_15c;
  local_98 = local_158;
  local_94 = local_154;
  local_90 = local_150;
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
  uVar5 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x98) = uVar5;
  *(undefined4 *)uVar5 = uVar5;
  *(int *)(*(int *)(this + 0x98) + 4) = *(int *)(this + 0x98);
  local_7c = 0;
  local_78 = 0;
  local_74 = (undefined2 *)0x0;
  local_70 = 0;
  local_6c = (undefined2 *)0x0;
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
                      ((int)local_6c - (int)local_74 >> 3));
  local_19c = local_74;
  local_198 = local_70;
  local_194 = local_6c;
  local_190 = local_68;
  local_18c = local_64;
  local_188 = local_60;
  local_184 = local_5c;
  local_180 = local_58;
  local_17c = *(undefined2 **)(this + 0xa4);
  local_174 = *(undefined4 *)(this + 0xac);
  local_170 = *(int *)(this + 0xb0);
  local_178 = *(int *)(this + 0xa8);
  uVar10 = uVar10 & 0xffffff00;
  local_16c = local_17c;
  local_168 = local_178;
  local_164 = (undefined2 *)local_174;
  local_160 = local_170;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry_const&,dice::bf::GhostManager::ResendQueueEntry_const*>,std::_Deque_iterator<dice::bf::GhostManager::ResendQueueEntry,dice::bf::GhostManager::ResendQueueEntry&,dice::bf::GhostManager::ResendQueueEntry*>>
            (&local_1ac,local_74,local_70,local_6c,local_68,local_64,local_60,local_5c,local_58,
             &local_16c,uVar10);
  local_1a4 = (int)local_6c;
  local_1ac = (int)local_74;
  local_1a8 = local_70;
  local_1a0 = local_68;
  local_19c = (undefined2 *)local_64;
  local_198 = local_60;
  local_194 = (undefined2 *)local_5c;
  local_190 = local_58;
  local_17c = (undefined2 *)local_64;
  local_178 = local_60;
  local_174 = local_5c;
  local_170 = local_58;
  local_188 = local_70;
  local_184 = (int)local_6c;
  local_180 = local_68;
  local_18c = (int)local_74;
  while (local_18c != local_64) {
    local_18c = local_18c + 8;
    if (local_18c == local_184) {
      local_188 = *(int *)(local_180 + 4);
      local_184 = local_188 + 0x200;
      local_180 = local_180 + 4;
      local_18c = local_188;
    }
  }
  std::
  _Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::GhostManager::ResendQueueEntry,std::allocator<dice::bf::GhostManager::ResendQueueEntry>>
                  *)&local_7c);
  *(undefined4 *)(this + 0xc4) = 0;
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0xc4) = puVar4;
  *(undefined4 *)(this + 200) = 0;
  *puVar4 = 0;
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
  puVar4 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x14);
  *(undefined4 **)(this + 0x100) = puVar4;
  *(undefined4 *)(this + 0x104) = 0;
  *puVar4 = 0;
  *(undefined4 *)(*(int *)(this + 0x100) + 4) = 0;
  *(int *)(*(int *)(this + 0x100) + 8) = *(int *)(this + 0x100);
  *(int *)(*(int *)(this + 0x100) + 0xc) = *(int *)(this + 0x100);
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  local_1bc = (string *)0x0;
  local_1b8 = (string *)0x0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0;
  local_1b4 = (undefined2 *)0x0;
  *(undefined4 *)(this + 0x120) = 0;
  uVar9 = 0;
  pPVar6 = std::
           __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo_const*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::PrioInfo*>
                     (0,0,0,uVar10 & 0xffff0000);
  *(PrioInfo **)(this + 0x11c) = pPVar6;
  std::
  make_heap<__gnu_cxx::__normal_iterator<dice::bf::PrioInfo*,std::vector<dice::bf::PrioInfo,std::allocator<dice::bf::PrioInfo>>>,dice::bf::GhostPrioLessComp>
            (*(undefined4 *)(this + 0x118),*(undefined4 *)(this + 0x11c),uVar9 & 0xffff0000);
  psVar3 = local_1b8;
  for (this_00 = local_1bc; this_00 != psVar3; this_00 = this_00 + 8) {
    std::string::~string(this_00);
  }
  std::__simple_alloc<dice::bf::PrioInfo,std::__default_alloc_template<true,0>>::deallocate
            ((PrioInfo *)local_1bc,(int)local_1b4 - (int)local_1bc >> 3);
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
  local_2b0 = 0;
  pvVar7 = *(void **)(this + 0x3c);
  if (*(int *)(this + 0x40) - (int)pvVar7 >> 2 == 0) {
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::_M_fill_insert
              ((vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)
               (this + 0x3c),*(undefined4 *)(this + 0x40),0,&local_2b0);
  }
  else {
    __src = *(void **)(this + 0x40);
    memmove(pvVar7,__src,0);
    *(uint *)(this + 0x40) = *(int *)(this + 0x40) - ((int)__src - (int)pvVar7 & 0xfffffffcU);
  }
  pvVar7 = operator_new__(0x2010);
  *(void **)(this + 0xf0) = pvVar7;
  if (pvVar7 == (void *)0x0) {
    ref2::formatString((ref2 *)&local_1bc,"Failed to allocate baseLine date",extraout_ECX,
                       extraout_ECX);
    std::string::string((string *)&local_1ac,"",(allocator *)&local_19c);
    std::string::string((string *)&local_18c,"",(allocator *)&local_17c);
    ref2::Debug::Debug(local_2ac,4,(string *)&local_18c,0,(string *)&local_1ac);
    std::operator<<(local_29c,(string *)&local_1bc);
    ref2::Debug::~Debug(local_2ac);
    LOCK();
    piVar1 = (int *)(local_18c + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_18c + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_1ac + -4);
    iVar8 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1ac + -0xc));
    }
    LOCK();
    pPVar6 = (PrioInfo *)(local_1bc + -4);
    iVar8 = *(int *)pPVar6;
    *(int *)pPVar6 = *(int *)pPVar6 + -1;
    UNLOCK();
    if (iVar8 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc + -0xc));
    }
  }
  return;
}

