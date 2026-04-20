/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::createBillboards
 * Entry: 005dde98
 * Naming: semantic
 */


/* dice::bf::Setup::createBillboards() */

void dice::bf::Setup::createBillboards(void)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  undefined4 *puVar3;
  node *pnVar4;
  __tree_node_base *local_70;
  __tree_node_base *local_6c;
  int local_68;
  int local_64;
  __tree_node_base *local_60;
  __tree_node_base *local_5c;
  void *apvStack_58 [2];
  void *apvStack_50 [2];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  
  local_48 = 0;
  local_40 = &local_44;
  local_44 = 0;
  (**(code **)(*ref2::world::objectManager + 0x28))();
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_70 = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
             ::second();
    if (local_70 == p_Var2) break;
    piVar1 = (int *)(**(code **)(**(int **)(local_70 + 0x10) + 0x20))
                              (*(int **)(local_70 + 0x10),0x492fe0fe,0xa5c048fc);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
      local_68 = (**(code **)(*piVar1 + 8))(piVar1,0xe1e1e7fb);
      if (local_68 != 0) {
        std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
        insert_one(apvStack_58);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_70);
  }
  (**(code **)(*ref2::world::objectManager + 0x2c))();
  piVar1 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_70 = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var2 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
             ::second();
    if (local_70 == p_Var2) break;
    piVar1 = (int *)(**(code **)(**(int **)(local_70 + 0x10) + 0x20))
                              (*(int **)(local_70 + 0x10),0x492fe0fe,0xa5c048fc);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
      local_64 = (**(code **)(*piVar1 + 8))(piVar1,0xe1e1e7fb);
      if (local_64 != 0) {
        std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
        insert_one(apvStack_50);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_70);
  }
  puVar3 = (undefined4 *)
           std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
           front((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                 &local_48);
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  __generic_iterator<(__bool8)0>::__generic_iterator
            ((__generic_iterator<(__bool8)0> *)&local_60,(node *)*puVar3);
  local_6c = local_60;
  while( true ) {
    pnVar4 = (node *)std::
                     __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                     ::tail((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                             *)&local_48);
    std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
    __generic_iterator<(__bool8)0>::__generic_iterator
              ((__generic_iterator<(__bool8)0> *)&local_5c,pnVar4);
    if (local_6c == local_5c) break;
    (**(code **)(*ref2::geom::treeRenderer + 0x78))
              (ref2::geom::treeRenderer,*(undefined4 *)(local_6c + 0xc));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_6c);
  }
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
  ~__tree_deleter((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)
                  &local_48);
  return;
}


