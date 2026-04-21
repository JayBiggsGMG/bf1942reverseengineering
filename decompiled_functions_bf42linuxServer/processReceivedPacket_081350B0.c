// Original: processReceivedPacket
// Cleaned: processReceivedPacket
// Address: 0x081350B0


/* dice::bf::GameEventManager::processReceivedPacket(dice::ref2::io::BitStream*) */

undefined4 __thiscall
dice::bf::GameEventManager::processReceivedPacket(GameEventManager *this,BitStream *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  GameEventList *pGVar5;
  _Rb_tree_node *p_Var6;
  GameEvent *local_190;
  _Rb_tree_node_base *local_18c [4];
  _Rb_tree_node_base *local_17c [4];
  _Rb_tree_node_base *local_16c [4];
  _Rb_tree_node_base *local_15c;
  
  iVar2 = ref2::io::BitStream::getBitPosition(param_1);
  iVar3 = ref2::io::BitStream::readUnsigned(param_1,8);
  ref2::io::BitStream::readUnsigned(param_1,5);
  ref2::io::BitStream::readBool(param_1);
  if (param_1[0x20] == (BitStream)0x0) {
    if (0 < iVar3) {
      pGVar5 = operator_new(0x10);
      *(undefined4 *)pGVar5 = 0;
      *(undefined4 *)(pGVar5 + 4) = 0;
      *(undefined4 *)(pGVar5 + 8) = 0;
      *(undefined4 *)(pGVar5 + 0xc) = 0;
      do {
        iVar3 = iVar3 + -1;
        cVar1 = readGameEvent(this,param_1,(StreamableEvent **)&local_190);
        if (cVar1 == '\0') goto LAB_08135111;
        GameEventList::pushBack(pGVar5,local_190);
        *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
      } while (0 < iVar3);
      std::
      _Rb_tree<int,std::pair<int_const,dice::bf::GameEventList*>,std::_Select1st<std::pair<int_const,dice::bf::GameEventList*>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::GameEventList*>>>
      ::find((int *)local_16c);
      local_15c = *(_Rb_tree_node_base **)(this + 0x74);
      if (local_16c[0] != local_15c) goto LAB_08135111;
      std::
      _Rb_tree<int,std::pair<int_const,dice::bf::GameEventList*>,std::_Select1st<std::pair<int_const,dice::bf::GameEventList*>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::GameEventList*>>>
      ::insert_unique((pair *)local_18c);
      while( true ) {
        std::
        _Rb_tree<int,std::pair<int_const,dice::bf::GameEventList*>,std::_Select1st<std::pair<int_const,dice::bf::GameEventList*>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::GameEventList*>>>
        ::find((int *)local_17c);
        local_18c[0] = local_17c[0];
        local_16c[0] = *(_Rb_tree_node_base **)(this + 0x74);
        if (local_17c[0] == local_16c[0]) break;
        pGVar5 = *(GameEventList **)(local_17c[0] + 0x14);
        insertEvents(this,pGVar5);
        local_17c[0] = local_18c[0];
        local_16c[0] = local_18c[0];
        p_Var6 = (_Rb_tree_node *)
                 std::_Rb_tree_rebalance_for_erase
                           (local_18c[0],(_Rb_tree_node_base **)(*(int *)(this + 0x74) + 4),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x74) + 8),
                            (_Rb_tree_node_base **)(*(int *)(this + 0x74) + 0xc));
        std::
        __simple_alloc<std::_Rb_tree_node<std::pair<int_const,dice::bf::GameEventList*>>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var6,1);
        *(int *)(this + 0x78) = *(int *)(this + 0x78) + -1;
        if (pGVar5 != (GameEventList *)0x0) {
          operator_delete(pGVar5);
        }
        *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
      }
    }
    iVar3 = ref2::io::BitStream::getBitPosition(param_1);
    *(int *)(this + 4) = iVar3 - iVar2;
    uVar4 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = 0;
    param_1[0x20] = (BitStream)0x0;
LAB_08135111:
    uVar4 = 0;
    *(undefined4 *)(this + 0x10) = 2;
  }
  return uVar4;
}

