// Original: processReceivedPacket
// Cleaned: processReceivedPacket
// Address: 0x081203F0


/* dice::bf::DownloadManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::bf::DownloadManager::processReceivedPacket(DownloadManager *this,BitStream *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
  *this_00;
  _Rb_tree_node *p_Var5;
  _DownloadManagerEvent *p_Var6;
  undefined8 uVar7;
  _DownloadManagerEvent *local_174;
  _DownloadManagerEvent *local_170;
  _Rb_tree_node_base *local_16c [4];
  _Rb_tree_node_base *local_15c [4];
  _DownloadManagerEvent *local_14c;
  
  iVar2 = ref2::io::BitStream::getBitPosition(param_1);
  iVar3 = ref2::io::BitStream::readUnsigned(param_1,8);
  ref2::io::BitStream::readUnsigned(param_1,5);
  if (param_1[0x20] == (BitStream)0x0) {
    if (0 < iVar3) {
      this_00 = operator_new(4);
      uVar7 = std::
              __simple_alloc<std::_List_node<dice::bf::DownloadManager::_DownloadManagerEvent*>,std::__default_alloc_template<true,0>>
              ::allocate(1);
      uVar4 = (undefined4)uVar7;
      *(undefined4 *)this_00 = uVar4;
      *(undefined4 *)uVar4 = uVar4;
      *(int *)(*(int *)this_00 + 4) = *(int *)this_00;
      p_Var6 = (_DownloadManagerEvent *)(_DownloadManagerEvent **)((ulonglong)uVar7 >> 0x20);
      do {
        iVar3 = iVar3 + -1;
        cVar1 = readEvent(param_1,(_DownloadManagerEvent **)p_Var6);
        if (cVar1 == '\0') goto LAB_0812043c;
        local_174 = local_170;
        local_14c = *(_DownloadManagerEvent **)this_00;
        local_15c[0] = (_Rb_tree_node_base *)
                       std::
                       list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>
                       ::_M_create_node(this_00,&local_174);
        *(_DownloadManagerEvent **)local_15c[0] = local_14c;
        *(_DownloadManagerEvent **)(local_15c[0] + 4) = *(_DownloadManagerEvent **)(local_14c + 4);
        **(int **)(local_14c + 4) = (int)local_15c[0];
        *(_Rb_tree_node_base **)(local_14c + 4) = local_15c[0];
        p_Var6 = local_14c;
      } while (0 < iVar3);
      std::
      _Rb_tree<int,std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>,std::_Select1st<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>>
      ::insert_unique((pair *)local_16c);
      while( true ) {
        std::
        _Rb_tree<int,std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>,std::_Select1st<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::less<int>,std::allocator<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>>
        ::find((int *)local_15c);
        local_16c[0] = local_15c[0];
        local_14c = *(_DownloadManagerEvent **)(this + 0x90);
        if (local_15c[0] == (_Rb_tree_node_base *)local_14c) break;
        assembleData(this,*(list **)(local_15c[0] + 0x14));
        local_15c[0] = local_16c[0];
        local_14c = (_DownloadManagerEvent *)local_16c[0];
        p_Var5 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_16c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x90) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x90) + 8),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x90) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<int_const,std::list<dice::bf::DownloadManager::_DownloadManagerEvent*,std::allocator<dice::bf::DownloadManager::_DownloadManagerEvent*>>*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var5,1);
        *(int *)(this + 0x94) = *(int *)(this + 0x94) + -1;
        *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 1;
      }
    }
    iVar3 = ref2::io::BitStream::getBitPosition(param_1);
    *(int *)(this + 4) = iVar3 - iVar2;
    uVar4 = 1;
  }
  else {
LAB_0812043c:
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
    uVar4 = 0;
    *(undefined4 *)(this + 0x10) = 2;
  }
  return uVar4;
}

