/*
 * Program: Battlefield 1942
 * Function: dice::bf::ToneBuffer::updatePriorities
 * Entry: 003ce144
 * Naming: semantic
 */


/* dice::bf::ToneBuffer::updatePriorities() */

void __thiscall dice::bf::ToneBuffer::updatePriorities(ToneBuffer *this)

{
  int iVar1;
  int iVar2;
  ToneBuffer *pTVar3;
  undefined4 uVar4;
  generic_iterator *pgVar5;
  ToneBuffer *pTVar6;
  double dVar7;
  ToneBuffer *local_60;
  undefined4 local_5c;
  ToneBuffer *local_58;
  ToneBuffer *local_54;
  uint local_50;
  undefined1 auStack_4c [4];
  ToneBuffer *local_48;
  ToneBuffer *local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  uint *local_30;
  int local_2c;
  undefined4 local_28;
  
  TonePriorityList::clear(*(TonePriorityList **)(this + 0x7c));
  if (this[0x19] == (ToneBuffer)0x0) {
    pTVar6 = *(ToneBuffer **)(this + 0x88);
    while (pTVar6 != this + 0x84) {
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::find<unsigned_int>((uint *)&local_44);
      if (local_44 == this + 0x5c) {
        pTVar3 = *(ToneBuffer **)(pTVar6 + 4);
        __ZNKSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIjEENSP_18__generic_iteratorILu7__bool80EEERKT_
                  (&local_5c,this + 0x8c,pTVar6 + 8);
        __ZNSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
                  (this + 0x8c,local_5c);
        local_48 = pTVar6;
        std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
                  (auStack_4c,this + 0x80,&local_48);
        pTVar6 = pTVar3;
      }
      else {
        pTVar6 = *(ToneBuffer **)(pTVar6 + 4);
      }
    }
    local_30 = (uint *)0x0;
    local_2c = 0;
    local_28 = 0;
    local_58 = *(ToneBuffer **)(this + 0x60);
    while (local_58 != this + 0x5c) {
      __ZNKSt14__tree_deleterISt4pairIKjNSt14__list_deleterIjSaIjEE16generic_iteratorILu7__bool80EEEENSt18__map_do_transformIjS6_St4lessIjESaIS7_ELu7__bool80EE13value_compareESaIS7_EE4findIjEENSP_18__generic_iteratorILu7__bool80EEERKT_
                (&local_54,this + 0x8c,local_58 + 0xc);
      if (local_54 == this + 0x90) {
        local_38 = *(undefined4 *)(local_58 + 0xc);
        dVar7 = (double)(**(code **)(**(int **)(*(int *)(this + 0x1c) +
                                               *(int *)(local_58 + 0x10) * 4) + 0x70))();
        local_34 = (float)dVar7;
        std::
        priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
        ::push((priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
                *)&local_30,(ToneDistance *)&local_38);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_58);
    }
    while (local_2c != 0) {
      local_50 = *local_30;
      std::
      priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
      ::pop((priority_queue<dice::bf::ToneDistance,std::vector<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>,std::less<dice::bf::ToneDistance>>
             *)&local_30);
      local_3c = *(undefined4 *)(this + 0x88);
      std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::insert
                (auStack_40,this + 0x80,&local_3c,&local_50);
      uVar4 = *(undefined4 *)(this + 0x88);
      pgVar5 = std::
               __tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
               ::find_or_insert<unsigned_int,__bool8>
                         ((__tree_deleter<std::pair<unsigned_int_const,std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,std::__map_do_transform<unsigned_int,__bool8,std::less<unsigned_int>,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>,(__bool8)0>::value_compare,std::allocator<std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::generic_iterator<(__bool8)0>>>
                           *)(this + 0x8c),&local_50);
      *(undefined4 *)(pgVar5 + 4) = uVar4;
    }
    std::__vec_deleter<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>>::
    ~__vec_deleter((__vec_deleter<dice::bf::ToneDistance,std::allocator<dice::bf::ToneDistance>> *)
                   &local_30);
  }
  else {
    local_60 = *(ToneBuffer **)(this + 0x60);
    while (pTVar6 = local_60, local_60 != this + 0x5c) {
      iVar1 = *(int *)(local_60 + 0x10);
      iVar2 = *(int *)(this + 0x1c);
      dVar7 = (double)distanceToListener(this,*(ITone **)(iVar2 + iVar1 * 4));
      addToneDistance(this,*(ITone **)(iVar2 + iVar1 * 4),*(uint *)(pTVar6 + 0xc),(float)dVar7);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                ((__tree_node_base **)&local_60);
    }
  }
  return;
}


