// Original: GameEventManager
// Cleaned: GameEventManager
// Address: 0x08132DA0


/* dice::bf::GameEventManager::GameEventManager() */

void __thiscall dice::bf::GameEventManager::GameEventManager(GameEventManager *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int local_ac;
  undefined4 local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined4 local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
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
  
  *(undefined ***)this = &PTR_addRef_086c8b48;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x14) = 0;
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
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  _M_initialize_map((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                     *)&local_4c,0);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  _M_initialize_map((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                     *)(this + 0x24),
                    (local_34 - local_30 >> 3) + -0x40 + (local_28 - local_38 >> 2) * 0x40 +
                    (local_3c - local_44 >> 3));
  local_7c = local_44;
  local_78 = local_40;
  local_74 = local_3c;
  local_70 = local_38;
  local_8c = local_34;
  local_88 = local_30;
  local_84 = local_2c;
  local_80 = local_28;
  local_a0 = *(int *)(this + 0x38);
  local_a8 = *(undefined4 *)(this + 0x30);
  local_a4 = *(int *)(this + 0x34);
  local_ac = *(int *)(this + 0x2c);
  piVar3 = &local_ac;
  local_9c = local_ac;
  local_98 = local_a8;
  local_94 = local_a4;
  local_90 = local_a0;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry_const&,dice::bf::EventSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry&,dice::bf::EventSaveQueueEntry*>>
            (&local_6c,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,
             piVar3,0);
  local_ac = local_44;
  uVar4 = (uint)piVar3 & 0xffff0000;
  local_a8 = local_40;
  local_a4 = local_3c;
  local_94 = local_2c;
  local_90 = local_28;
  local_80 = local_28;
  local_84 = local_2c;
  local_7c = local_44;
  local_98 = local_30;
  local_88 = local_30;
  local_78 = local_40;
  local_a0 = local_38;
  local_9c = local_34;
  local_74 = local_3c;
  local_8c = local_34;
  local_70 = local_38;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry&,dice::bf::EventSaveQueueEntry*>>
            (&local_7c,&local_8c,uVar4);
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  ~_Deque_base((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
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
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  _M_initialize_map((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                     *)&local_4c,0);
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  _M_initialize_map((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                     *)(this + 0x4c),
                    (local_34 - local_30 >> 3) + -0x40 + (local_28 - local_38 >> 2) * 0x40 +
                    (local_3c - local_44 >> 3));
  local_8c = local_44;
  local_88 = local_40;
  local_84 = local_3c;
  local_80 = local_38;
  local_7c = local_34;
  local_78 = local_30;
  local_74 = local_2c;
  local_70 = local_28;
  local_60 = *(int *)(this + 0x60);
  local_68 = *(undefined4 *)(this + 0x58);
  local_64 = *(int *)(this + 0x5c);
  local_6c = *(int *)(this + 0x54);
  piVar3 = &local_5c;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_50 = local_60;
  std::
  __uninitialized_copy_aux<std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry_const&,dice::bf::EventSaveQueueEntry_const*>,std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry&,dice::bf::EventSaveQueueEntry*>>
            (&local_9c,local_44,local_40,local_3c,local_38,local_34,local_30,local_2c,local_28,
             piVar3,uVar4 & 0xffffff00);
  local_9c = local_44;
  local_98 = local_40;
  local_94 = local_3c;
  local_88 = local_30;
  local_80 = local_28;
  local_70 = local_28;
  local_84 = local_2c;
  local_6c = local_44;
  local_78 = local_30;
  local_74 = local_2c;
  local_68 = local_40;
  local_8c = local_34;
  local_7c = local_34;
  local_64 = local_3c;
  local_90 = local_38;
  local_60 = local_38;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::EventSaveQueueEntry,dice::bf::EventSaveQueueEntry&,dice::bf::EventSaveQueueEntry*>>
            (&local_6c,&local_7c,(uint)piVar3 & 0xffff0000);
  std::_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>::
  ~_Deque_base((_Deque_base<dice::bf::EventSaveQueueEntry,std::allocator<dice::bf::EventSaveQueueEntry>>
                *)&local_4c);
  *(undefined4 *)(this + 0x74) = 0;
  puVar1 = (undefined4 *)
           std::
           __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::bf::GameEventList*>>,std::__default_alloc_template<true,0>>
           ::allocate(1);
  *(undefined4 **)(this + 0x74) = puVar1;
  *(undefined4 *)(this + 0x78) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x74) + 4) = 0;
  *(int *)(*(int *)(this + 0x74) + 8) = *(int *)(this + 0x74);
  *(int *)(*(int *)(this + 0x74) + 0xc) = *(int *)(this + 0x74);
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0x1f;
  *(undefined4 *)(this + 0x9c) = 0xf;
  *(undefined4 *)(this + 0xa0) = 0xffffffff;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (GameEventManager)0x1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  iVar2 = 0;
  do {
    *(undefined4 *)(this + iVar2 * 4 + 0xb8) = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  return;
}

