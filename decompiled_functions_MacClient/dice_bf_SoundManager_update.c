/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundManager::update
 * Entry: 003ca618
 * Naming: semantic
 */


/* dice::bf::SoundManager::update(float) */

void dice::bf::SoundManager::update(float param_1)

{
  __tree_node_base *p_Var1;
  int *piVar2;
  node *pnVar3;
  undefined4 *puVar4;
  char cVar5;
  double dVar6;
  __tree_node_base *local_30;
  __tree_node_base *local_2c;
  __tree_node_base *local_28;
  __tree_node_base *local_24 [9];
  
  dVar6 = (double)param_1;
  VoiceManager::initFrame();
  piVar2 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::less<void_const*>,std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::node*,1>
                  ::second();
  local_30 = (__tree_node_base *)*piVar2;
  while( true ) {
    pnVar3 = (node *)std::
                     __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                     ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                             *)&m_playingBuffers);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    __generic_iterator<(__bool8)0>::__generic_iterator
              ((__generic_iterator<(__bool8)0> *)&local_2c,pnVar3);
    if (local_30 == local_2c) break;
    (**(code **)(**(int **)(local_30 + 0xc) + 0xc))(dVar6);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
  }
  VoiceManager::update((float)dVar6);
  puVar4 = (undefined4 *)
           std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
           front((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                 &m_playingBuffers);
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  __generic_iterator<(__bool8)0>::__generic_iterator
            ((__generic_iterator<(__bool8)0> *)&local_28,(node *)*puVar4);
  local_30 = local_28;
  while( true ) {
    pnVar3 = (node *)std::
                     __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                     ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                             *)&m_playingBuffers);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    __generic_iterator<(__bool8)0>::__generic_iterator
              ((__generic_iterator<(__bool8)0> *)local_24,pnVar3);
    if (local_30 == local_24[0]) break;
    (**(code **)(**(int **)(local_30 + 0xc) + 0x10))();
    cVar5 = (**(code **)(**(int **)(local_30 + 0xc) + 0x34))();
    p_Var1 = local_30;
    if (cVar5 == '\0') {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
      std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::erase
                ((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                 &m_playingBuffers,p_Var1);
    }
    else {
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_30);
    }
  }
  return;
}


