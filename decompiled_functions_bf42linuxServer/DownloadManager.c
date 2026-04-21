// Original: DownloadManager
// Cleaned: DownloadManager
// Address: 0x0811DF20


/* dice::bf::DownloadManager::DownloadManager() */

void __thiscall dice::bf::DownloadManager::DownloadManager(DownloadManager *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 **ppuVar5;
  undefined4 **ppuVar6;
  undefined4 *local_1bc;
  undefined4 *local_1b8;
  undefined4 *local_1b4;
  int local_1b0;
  undefined4 *local_1ac;
  undefined4 *local_1a8;
  undefined4 *local_1a4;
  int local_1a0;
  undefined4 *local_19c;
  undefined4 *local_198;
  undefined4 *local_194;
  int local_190;
  undefined4 *local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  int local_180;
  undefined4 *local_17c;
  int local_178;
  int local_174;
  int local_170;
  undefined4 *local_16c;
  undefined4 local_168;
  undefined4 *local_164;
  int local_160;
  undefined4 *local_15c;
  undefined4 *local_158;
  undefined4 *local_154;
  int local_150;
  undefined4 *local_14c;
  int local_148;
  undefined4 local_144;
  int local_140;
  undefined4 *local_13c;
  undefined4 local_138;
  undefined4 *local_134;
  int local_130;
  undefined4 *local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  int local_120;
  undefined4 *local_11c;
  int local_118;
  undefined4 local_114;
  int local_110;
  undefined4 *local_10c;
  undefined4 local_108;
  undefined4 *local_104;
  int local_100;
  undefined4 *local_fc;
  undefined4 *local_f8;
  undefined4 *local_f4;
  int local_f0;
  undefined4 *local_ec;
  int local_e8;
  undefined4 local_e4;
  int local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 *local_d4;
  int local_d0;
  undefined4 *local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  int local_c0;
  undefined4 *local_bc;
  int local_b8;
  undefined4 local_b4;
  int local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  undefined4 *local_94;
  int local_90;
  undefined4 *local_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  int local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  int local_60;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  
  *(undefined ***)this = &PTR_addRef_086c75a8;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_34 = (undefined4 *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  std::
  _Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
  ::_M_initialize_map((_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                       *)&local_4c,0);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  std::
  _Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
  ::_M_initialize_map((_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                       *)(this + 0x14),
                      ((int)local_34 - local_30 >> 2) + -0x80 + (local_28 - local_38 >> 2) * 0x80 +
                      ((int)local_3c - (int)local_44 >> 2));
  local_78 = local_40;
  local_7c = local_44;
  local_70 = local_38;
  local_88 = local_30;
  local_74 = local_3c;
  local_80 = local_28;
  local_8c = local_34;
  local_84 = local_2c;
  local_15c = *(undefined4 **)(this + 0x1c);
  local_154 = *(undefined4 **)(this + 0x24);
  local_158 = *(undefined4 **)(this + 0x20);
  local_150 = *(int *)(this + 0x28);
  local_ac = local_44;
  local_a8 = local_40;
  local_a4 = local_3c;
  local_a0 = local_38;
  local_bc = local_34;
  local_b8 = local_30;
  local_b4 = local_2c;
  local_d8 = local_40;
  local_dc = local_44;
  local_ec = local_34;
  local_d0 = local_38;
  local_e4 = local_2c;
  local_e8 = local_30;
  local_b0 = local_28;
  local_d4 = local_3c;
  local_e0 = local_28;
  local_10c = local_44;
  local_108 = local_40;
  local_100 = local_38;
  local_11c = local_34;
  local_118 = local_30;
  local_114 = local_2c;
  local_138 = local_40;
  local_13c = local_44;
  local_14c = local_34;
  local_130 = local_38;
  local_144 = local_2c;
  local_104 = local_3c;
  local_110 = local_28;
  local_134 = local_3c;
  local_148 = local_30;
  local_140 = local_28;
  local_16c = local_44;
  local_160 = local_38;
  local_168 = local_40;
  local_178 = local_30;
  local_164 = local_3c;
  local_174 = local_2c;
  local_17c = local_34;
  local_170 = local_28;
  local_6c = local_15c;
  local_1b4 = local_154;
  local_1b8 = local_158;
  local_60 = local_150;
  local_194 = local_3c;
  local_19c = local_44;
  iVar1 = local_38;
  for (iVar4 = ((int)local_3c - (int)local_44 >> 2) +
               ((int)local_34 - local_30 >> 2) + -0x80 + (local_28 - local_38 >> 2) * 0x80;
      0 < iVar4; iVar4 = iVar4 + -1) {
    *local_6c = *local_19c;
    local_19c = local_19c + 1;
    local_190 = iVar1;
    if (local_19c == local_194) {
      local_190 = iVar1 + 4;
      local_19c = *(undefined4 **)(iVar1 + 4);
      local_194 = local_19c + 0x80;
    }
    local_1bc = local_6c + 1;
    local_1b0 = local_60;
    if (local_1bc == local_1b4) {
      local_1b0 = local_60 + 4;
      local_1bc = *(undefined4 **)(local_60 + 4);
      local_1b4 = local_1bc + 0x80;
      local_1b8 = local_1bc;
    }
    local_6c = local_1bc;
    local_60 = local_1b0;
    iVar1 = local_190;
  }
  local_19c = local_44;
  local_198 = local_40;
  local_194 = local_3c;
  local_1a8 = (undefined4 *)local_30;
  local_1a4 = (undefined4 *)local_2c;
  local_188 = (undefined4 *)local_30;
  local_1ac = local_34;
  local_1a0 = local_28;
  local_190 = local_38;
  local_18c = local_34;
  local_184 = (undefined4 *)local_2c;
  local_180 = local_28;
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
  local_68 = local_1b8;
  local_64 = local_1b4;
  std::
  _Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                  *)&local_4c);
  uVar2 = std::__default_alloc_template<true,0>::allocate(0xc);
  *(undefined4 *)(this + 0x3c) = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(int *)(*(int *)(this + 0x3c) + 4) = *(int *)(this + 0x3c);
  local_4c = 0;
  local_48 = 0;
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_34 = (undefined4 *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::_M_initialize_map((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                       *)&local_4c,0);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::_M_initialize_map((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                       *)(this + 0x40),
                      ((int)local_34 - local_30 >> 3) + -0x40 + (local_28 - local_38 >> 2) * 0x40 +
                      ((int)local_3c - (int)local_44 >> 3));
  local_19c = local_44;
  local_198 = local_40;
  local_194 = local_3c;
  local_18c = local_34;
  local_188 = (undefined4 *)local_30;
  local_190 = local_38;
  local_184 = (undefined4 *)local_2c;
  local_180 = local_28;
  local_178 = *(int *)(this + 0x4c);
  local_174 = *(int *)(this + 0x50);
  local_17c = *(undefined4 **)(this + 0x48);
  local_170 = *(int *)(this + 0x54);
  ppuVar6 = &local_16c;
  local_16c = local_17c;
  local_168 = local_178;
  local_164 = (undefined4 *)local_174;
  local_160 = local_170;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry_const&,dice::bf::DownloadManager::DownloadSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_1ac,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,
             ppuVar6,0);
  local_1ac = local_44;
  local_1a8 = local_40;
  local_1a4 = local_3c;
  local_1a0 = local_38;
  local_19c = local_34;
  local_198 = (undefined4 *)local_30;
  local_194 = (undefined4 *)local_2c;
  local_190 = local_28;
  local_17c = local_34;
  local_178 = local_30;
  local_174 = local_2c;
  local_170 = local_28;
  local_188 = local_40;
  local_184 = local_3c;
  local_180 = local_38;
  local_18c = local_44;
  while (local_18c != local_34) {
    local_18c = local_18c + 2;
    if (local_18c == local_184) {
      local_188 = *(undefined4 **)(local_180 + 4);
      local_184 = local_188 + 0x80;
      local_180 = local_180 + 4;
      local_18c = local_188;
    }
  }
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  *)&local_4c);
  local_4c = 0;
  local_48 = 0;
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_34 = (undefined4 *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::_M_initialize_map((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                       *)&local_4c,0);
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::_M_initialize_map((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                       *)(this + 0x68),
                      ((int)local_34 - local_30 >> 3) + -0x40 + (local_28 - local_38 >> 2) * 0x40 +
                      ((int)local_3c - (int)local_44 >> 3));
  local_19c = local_44;
  local_198 = local_40;
  local_194 = local_3c;
  local_18c = local_34;
  local_188 = (undefined4 *)local_30;
  local_190 = local_38;
  local_184 = (undefined4 *)local_2c;
  local_180 = local_28;
  local_178 = *(int *)(this + 0x74);
  local_174 = *(int *)(this + 0x78);
  local_17c = *(undefined4 **)(this + 0x70);
  local_170 = *(int *)(this + 0x7c);
  ppuVar5 = &local_16c;
  local_16c = local_17c;
  local_168 = local_178;
  local_164 = (undefined4 *)local_174;
  local_160 = local_170;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry_const&,dice::bf::DownloadManager::DownloadSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_1ac,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,
             ppuVar5,(uint)ppuVar6 & 0xffffff00);
  local_1a0 = local_38;
  local_19c = local_34;
  local_18c = local_34;
  local_1ac = local_44;
  local_1a8 = local_40;
  local_1a4 = local_3c;
  local_17c = local_44;
  local_198 = (undefined4 *)local_30;
  local_194 = (undefined4 *)local_2c;
  local_190 = local_28;
  local_188 = (undefined4 *)local_30;
  local_184 = (undefined4 *)local_2c;
  local_180 = local_28;
  local_170 = local_38;
  local_174 = (int)local_3c;
  local_178 = (int)local_40;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_17c,&local_18c,(uint)ppuVar5 & 0xffff0000);
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  *)&local_4c);
  *(undefined4 *)(this + 0x90) = 0;
  puVar3 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x18);
  *(undefined4 **)(this + 0x90) = puVar3;
  *(undefined4 *)(this + 0x94) = 0;
  *puVar3 = 0;
  *(undefined4 *)(*(int *)(this + 0x90) + 4) = 0;
  *(int *)(*(int *)(this + 0x90) + 8) = *(int *)(this + 0x90);
  *(int *)(*(int *)(this + 0x90) + 0xc) = *(int *)(this + 0x90);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0x1f;
  *(undefined4 *)(this + 0xb8) = 0xf;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  return;
}

