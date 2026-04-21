// Original: ~DownloadManager
// Cleaned: DownloadManager
// Address: 0x0811F880


/* dice::bf::DownloadManager::~DownloadManager() */

void __thiscall dice::bf::DownloadManager::~DownloadManager(DownloadManager *this)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  *(undefined ***)this = &PTR_addRef_086c75a8;
  reset(this);
  uVar1 = 0;
  do {
    *(undefined4 *)(this + uVar1 * 4 + 0xd0) = 0;
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x20);
  if (*(int *)(this + 0x94) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>,std::_Select1st<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0x90) + 4));
    *(int *)(*(int *)(this + 0x90) + 8) = *(int *)(this + 0x90);
    *(undefined4 *)(*(int *)(this + 0x90) + 4) = 0;
    uVar1 = *(uint *)(this + 0x90);
    *(uint *)(uVar1 + 0xc) = uVar1;
    *(undefined4 *)(this + 0x94) = 0;
  }
  uVar2 = uVar1;
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::__default_alloc_template<true,0>>
  ::deallocate(*(_Rb_tree_node **)(this + 0x90),1);
  local_2c = *(undefined4 *)(this + 0x70);
  local_58 = *(undefined4 *)(this + 0x74);
  local_4c = *(undefined4 *)(this + 0x80);
  local_54 = *(undefined4 *)(this + 0x78);
  local_50 = *(undefined4 *)(this + 0x7c);
  local_44 = *(undefined4 *)(this + 0x88);
  local_48 = *(undefined4 *)(this + 0x84);
  local_5c = *(undefined4 *)(this + 0x70);
  local_40 = *(undefined4 *)(this + 0x8c);
  uVar1 = uVar1 & 0xffff0000;
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_5c,&local_4c,uVar1,uVar2);
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  *)(this + 0x68));
  local_5c = *(undefined4 *)(this + 0x48);
  local_58 = *(undefined4 *)(this + 0x4c);
  local_4c = *(undefined4 *)(this + 0x58);
  local_54 = *(undefined4 *)(this + 0x50);
  local_50 = *(undefined4 *)(this + 0x54);
  local_48 = *(undefined4 *)(this + 0x5c);
  local_44 = *(undefined4 *)(this + 0x60);
  local_40 = *(undefined4 *)(this + 100);
  local_2c = *(undefined4 *)(this + 0x48);
  local_3c = local_4c;
  local_38 = local_48;
  local_34 = local_44;
  local_30 = local_40;
  local_28 = local_58;
  local_24 = local_54;
  local_20 = local_50;
  std::
  __destroy_aux<std::_Deque_iterator<dice::bf::DownloadManager::DownloadSaveQueueEntry,dice::bf::DownloadManager::DownloadSaveQueueEntry&,dice::bf::DownloadManager::DownloadSaveQueueEntry*>>
            (&local_2c,&local_3c,uVar1 & 0xffff0000);
  std::
  _Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::DownloadSaveQueueEntry,std::allocator<dice::bf::DownloadManager::DownloadSaveQueueEntry>>
                  *)(this + 0x40));
  std::
  _List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
  ::clear((_List_base<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
           *)(this + 0x3c));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x3c),0xc);
  local_5c = *(undefined4 *)(this + 0x1c);
  local_54 = *(undefined4 *)(this + 0x24);
  local_58 = *(undefined4 *)(this + 0x20);
  local_4c = *(undefined4 *)(this + 0x2c);
  local_50 = *(undefined4 *)(this + 0x28);
  local_44 = *(undefined4 *)(this + 0x34);
  local_48 = *(undefined4 *)(this + 0x30);
  local_40 = *(undefined4 *)(this + 0x38);
  local_3c = *(undefined4 *)(this + 0x1c);
  local_38 = local_58;
  local_34 = local_54;
  local_30 = local_50;
  local_2c = local_4c;
  local_28 = local_48;
  local_24 = local_44;
  local_20 = local_40;
  std::
  _Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
  ::~_Deque_base((_Deque_base<dice::bf::DownloadManager::UploadQueueItem*,std::allocator<dice::bf::DownloadManager::UploadQueueItem*>>
                  *)(this + 0x14));
  operator_delete(this);
  return;
}

