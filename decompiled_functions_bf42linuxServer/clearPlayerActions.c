// Original: clearPlayerActions
// Cleaned: clearPlayerActions
// Address: 0x08162C00


/* dice::bf::GameServer::clearPlayerActions() */

void __thiscall dice::bf::GameServer::clearPlayerActions(GameServer *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_50 [5];
  int *local_3c;
  int local_2c;
  
  local_50[0] = *(int *)(*(int *)(this + 0x100) + 8);
  local_2c = *(int *)(this + 0x100);
  if (local_50[0] != local_2c) {
    do {
      iVar3 = ClientConnection::getPlayer(*(ClientConnection **)(local_50[0] + 0x14));
      if ((iVar3 != 0) && (iVar4 = ActionBuffer::size(*(ActionBuffer **)(iVar3 + 0x144)), 4 < iVar4)
         ) {
        while (iVar4 = ActionBuffer::size(*(ActionBuffer **)(iVar3 + 0x144)), 4 < iVar4) {
          piVar1 = *(int **)(iVar3 + 0x144);
          piVar5 = (int *)*piVar1;
          if ((int *)*piVar5 != piVar5) {
            piVar1[2] = ((int *)*piVar5)[7];
            local_2c = *(int *)*piVar1;
            piVar1[3] = *(int *)(local_2c + 8);
            piVar1[4] = *(int *)(local_2c + 0xc);
            piVar1[5] = *(int *)(local_2c + 0x10);
            piVar1[6] = *(int *)(local_2c + 0x14);
            piVar1[7] = *(int *)(local_2c + 0x18);
            piVar1[8] = *(int *)(local_2c + 0x1c);
            piVar5 = (int *)*piVar1;
          }
          iVar2 = std::__default_alloc_template<true,0>::_S_force_new;
          piVar5 = (int *)*piVar5;
          iVar4 = *piVar5;
          piVar1 = (int *)piVar5[1];
          *(int **)(iVar4 + 4) = piVar1;
          *piVar1 = iVar4;
          local_3c = piVar5;
          if (iVar2 < 1) {
            pthread_mutex_lock((pthread_mutex_t *)
                               std::__default_alloc_template<true,0>::_S_node_allocator_lock);
            *piVar5 = std::__default_alloc_template<true,0>::_S_free_list._12_4_;
            std::__default_alloc_template<true,0>::_S_free_list._12_4_ = piVar5;
            pthread_mutex_unlock
                      ((pthread_mutex_t *)
                       std::__default_alloc_template<true,0>::_S_node_allocator_lock);
            local_2c = iVar4;
          }
          else {
            operator_delete(piVar5);
            local_2c = iVar4;
          }
        }
        *(undefined4 *)(iVar3 + 0x174) = 0;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_50);
      local_2c = *(int *)(this + 0x100);
    } while (local_50[0] != local_2c);
  }
  return;
}

