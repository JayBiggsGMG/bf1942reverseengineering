// Original: DownloadManager
// Cleaned: DownloadManager
// Address: 0x0811EA80


/* dice::bf::DownloadManager::DownloadManager() */

void __thiscall dice::bf::DownloadManager::DownloadManager(DownloadManager *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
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
  int local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined1 local_6c [32];
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  
  *(undefined ***)this = &PTR_addRef_086c75a8;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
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
                      (local_34 - local_30 >> 2) + -0x80 + (local_28 - local_38 >> 2) * 0x80 +
                      (local_3c - local_44 >> 2));
  local_7c = local_44;
  local_78 = local_40;
  local_74 = local_3c;
  local_70 = local_38;
  local_84 = local_2c;
  local_8c = local_34;
  local_88 = local_30;
  local_80 = local_28;
  local_198 = *(undefined4 *)(this + 0x20);
  local_194 = *(int *)(this + 0x24);
  local_190 = *(int *)(this + 0x28);
  local_19c = *(int *)(this + 0x1c);
  local_ac = local_44;
  local_a8 = local_40;
  local_a4 = local_3c;
  local_a0 = local_38;
  local_bc = local_34;
  local_b8 = local_30;
  local_b0 = local_28;
  local_b4 = local_2c;
  local_dc = local_44;
  local_e0 = local_28;
  local_d8 = local_40;
  local_d4 = local_3c;
  local_d0 = local_38;
  local_ec = local_34;
  local_e8 = local_30;
  local_e4 = local_2c;
  local_10c = local_44;
  local_108 = local_40;
  local_104 = local_3c;
  local_100 = local_38;
  local_110 = local_28;
  local_11c = local_34;
  local_118 = local_30;
  local_140 = local_28;
  local_114 = local_2c;
  local_13c = local_44;
  local_138 = local_40;
  local_134 = local_3c;
  local_130 = local_38;
  local_14c = local_34;
  local_148 = local_30;
  local_144 = local_2c;
  local_16c = local_44;
  local_168 = local_40;
  local_164 = local_3c;
  local_170 = local_28;
  local_160 = local_38;
  local_17c = local_34;
  local_178 = local_30;
  local_174 = local_2c;
  piVar3 = &local_19c;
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
  __copy<std::_Deque_iterator<dice::bf::DownloadManager::UploadQueueItem*,dice::bf::DownloadManager::UploadQueueItem*const&,dice::bf::DownloadManager::UploadQueueItem*const*>,std::_Deque_iterator<dice::bf::DownloadManager::UploadQueueItem*,dice::bf::DownloadManager::UploadQueueItem*&,dice::bf::DownloadManager::UploadQueueItem**>>
            (local_6c,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,piVar3
             ,0);
  local_19c = local_44;
  local_180 = local_28;
  local_17c = local_44;
  local_160 = local_28;
  local_198 = local_40;
  local_194 = local_3c;
  local_178 = local_40;
  local_188 = local_30;
  local_184 = local_2c;
  local_168 = local_30;
  local_164 = local_2c;
  local_190 = local_38;
  local_18c = local_34;
  local_174 = local_3c;
  local_170 = local_38;
  local_16c = local_34;
  std::
  _Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                  *)&local_4c);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::DownloadManager::_DownloadManagerEvent*>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x3c) + 4) = *(int *)(this + 0x3c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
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
                      (local_34 - local_30 >> 3) + -0x40 + (local_28 - local_38 >> 2) * 0x40 +
                      (local_3c - local_44 >> 3));
  local_17c = local_44;
  local_178 = local_40;
  local_174 = local_3c;
  local_170 = local_38;
  local_16c = local_34;
  local_168 = local_30;
  local_164 = local_2c;
  local_160 = local_28;
  local_150 = *(int *)(this + 0x54);
  local_158 = *(undefined4 *)(this + 0x4c);
  local_154 = *(int *)(this + 0x50);
  local_15c = *(int *)(this + 0x48);
  piVar4 = &local_14c;
  local_14c = local_15c;
  local_148 = local_158;
  local_144 = local_154;
  local_140 = local_150;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry_const&,dice::bf::DownloadManager::DownloadSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_18c,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,
             piVar4,(uint)piVar3 & 0xffffff00);
  local_184 = local_3c;
  uVar5 = (uint)piVar4 & 0xffff0000;
  local_17c = local_34;
  local_16c = local_34;
  local_18c = local_44;
  local_188 = local_40;
  local_15c = local_44;
  local_174 = local_2c;
  local_170 = local_28;
  local_164 = local_2c;
  local_160 = local_28;
  local_178 = local_30;
  local_168 = local_30;
  local_154 = local_3c;
  local_180 = local_38;
  local_158 = local_40;
  local_150 = local_38;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_15c,&local_16c,uVar5);
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  *)&local_4c);
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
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
                      (local_34 - local_30 >> 3) + -0x40 + (local_28 - local_38 >> 2) * 0x40 +
                      (local_3c - local_44 >> 3));
  local_17c = local_44;
  local_178 = local_40;
  local_174 = local_3c;
  local_170 = local_38;
  local_16c = local_34;
  local_164 = local_2c;
  local_168 = local_30;
  local_160 = local_28;
  local_154 = *(int *)(this + 0x78);
  local_158 = *(undefined4 *)(this + 0x74);
  local_150 = *(int *)(this + 0x7c);
  local_15c = *(int *)(this + 0x70);
  piVar3 = &local_14c;
  local_14c = local_15c;
  local_148 = local_158;
  local_144 = local_154;
  local_140 = local_150;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry_const&,dice::bf::DownloadManager::DownloadSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_18c,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,
             piVar3,uVar5 & 0xffffff00);
  local_188 = local_40;
  local_184 = local_3c;
  local_170 = local_28;
  local_160 = local_28;
  local_17c = local_34;
  local_174 = local_2c;
  local_16c = local_34;
  local_164 = local_2c;
  local_18c = local_44;
  local_15c = local_44;
  local_158 = local_40;
  local_178 = local_30;
  local_168 = local_30;
  local_180 = local_38;
  local_154 = local_3c;
  local_150 = local_38;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_15c,&local_16c,(uint)piVar3 & 0xffff0000);
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  *)&local_4c);
  *(undefined4 *)(this + 0x90) = 0;
  puVar2 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x90) = puVar2;
  *(undefined4 *)(this + 0x94) = 0;
  *puVar2 = 0;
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

