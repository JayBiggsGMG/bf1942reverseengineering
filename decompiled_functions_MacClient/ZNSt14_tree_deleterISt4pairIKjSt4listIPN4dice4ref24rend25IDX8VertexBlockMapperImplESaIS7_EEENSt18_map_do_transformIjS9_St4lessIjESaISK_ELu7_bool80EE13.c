/*
 * Program: Battlefield 1942
 * Function: __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIjS9_EERSK_RKT_
 * Entry: 00842c6c
 * Naming: semantic
 */


int __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE14find_or_insertIjS9_EERSK_RKT_
              (undefined8 param_1,uint *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 local_50;
  undefined1 local_4f [3];
  uint local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 *local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined1 *local_34;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_30 [4];
  undefined1 auStack_2c [4];
  undefined4 local_28;
  uint local_20;
  __list_imp<void_const*,std::allocator<void_const*>> a_Stack_1c [4];
  undefined1 auStack_18 [4];
  undefined4 local_14;
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE9find_leafIjEEPNSS_4nodeERKT_RSW_Ru7__bool8S__
                    (param_1,param_2,&local_4c,&local_50,local_4f);
  if ((local_4c == 0) || (uVar2 = local_4c, *(uint *)(local_4c + 0xc) < *param_2)) {
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_30);
    local_20 = *param_2;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((allocator *)a_Stack_1c);
    std::__list_imp<void_const*,std::allocator<void_const*>>::
    init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
              (a_Stack_1c,local_28,auStack_2c);
    uVar2 = __ZNSt14__tree_deleterISt4pairIKjSt4listIPN4dice4ref24rend25IDX8VertexBlockMapperImplESaIS7_EEENSt18__map_do_transformIjS9_St4lessIjESaISK_ELu7__bool80EE13value_compareESaISK_EE14insert_node_atEPNSS_4nodeEu7__bool8u7__bool8RKSK_
                      (param_1,uVar1,local_50,local_4f[0],&local_20);
    local_34 = auStack_18;
    local_38 = local_14;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_3c,a_Stack_1c,&local_38,&local_34);
    local_40 = auStack_2c;
    local_44 = local_28;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_48,a_Stack_30,&local_44,&local_40);
  }
  return uVar2 + 0xc;
}


