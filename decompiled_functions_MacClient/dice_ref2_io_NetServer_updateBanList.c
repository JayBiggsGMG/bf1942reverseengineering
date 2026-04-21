/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::updateBanList
 * Entry: 0027a3c0
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::updateBanList(float) */

undefined8 dice::ref2::io::NetServer::updateBanList(float param_1)

{
  __tree_node_base *p_Var1;
  int in_r3;
  time_t tVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  time_t tStack_50;
  __tree_node_base *local_4c;
  __tree_node_base *local_48 [2];
  undefined4 local_40;
  uint uStack_3c;
  
  tVar2 = _time(&tStack_50);
  if (*(int *)(in_r3 + 0xdc) != 0) {
    if (*(int *)(in_r3 + 0xec) == in_r3 + 0xe0) {
      *(undefined4 *)(in_r3 + 0xec) = *(undefined4 *)(in_r3 + 0xe4);
    }
    dVar5 = 0.0;
    dVar4 = 4503601774854144.0;
    iVar3 = 0;
    while ((iVar3 < 10 && (*(int *)(in_r3 + 0xdc) != 0))) {
      if (*(int *)(in_r3 + 0xec) == in_r3 + 0xe0) {
        *(undefined4 *)(in_r3 + 0xec) = *(undefined4 *)(in_r3 + 0xe4);
      }
      p_Var1 = *(__tree_node_base **)(in_r3 + 0xec);
      if (*(int *)(p_Var1 + 0x1c) == 0) {
        local_40 = 0x43300000;
        uStack_3c = *(uint *)(p_Var1 + 0x18) ^ 0x80000000;
        if ((dVar5 == (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - dVar4)) ||
           (tVar2 < (int)*(uint *)(p_Var1 + 0x18))) goto LAB_0027a4a4;
        local_4c = p_Var1;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_4c);
        __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io7BanInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
                  (in_r3 + 0xdc,*(undefined4 *)(in_r3 + 0xec));
        *(__tree_node_base **)(in_r3 + 0xec) = local_4c;
      }
      else {
LAB_0027a4a4:
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)(in_r3 + 0xec));
      }
      iVar3 = iVar3 + 1;
    }
  }
  if (*(int *)(in_r3 + 0xd0) != 0) {
    if (*(int *)(in_r3 + 0xe8) == in_r3 + 0xd4) {
      *(undefined4 *)(in_r3 + 0xe8) = *(undefined4 *)(in_r3 + 0xd8);
    }
    dVar4 = 0.0;
    dVar5 = 4503601774854144.0;
    iVar3 = 0;
    while ((iVar3 < 10 && (*(int *)(in_r3 + 0xd0) != 0))) {
      if (*(int *)(in_r3 + 0xe8) == in_r3 + 0xd4) {
        *(undefined4 *)(in_r3 + 0xe8) = *(undefined4 *)(in_r3 + 0xd8);
      }
      p_Var1 = *(__tree_node_base **)(in_r3 + 0xe8);
      if (*(int *)(p_Var1 + 0x1c) == 0) {
        local_40 = 0x43300000;
        uStack_3c = *(uint *)(p_Var1 + 0x18) ^ 0x80000000;
        if ((dVar4 == (double)(float)((double)CONCAT44(0x43300000,uStack_3c) - dVar5)) ||
           (tVar2 < (int)*(uint *)(p_Var1 + 0x18))) goto LAB_0027a578;
        local_48[0] = p_Var1;
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_48);
        __ZNSt14__tree_deleterISt4pairIKSsN4dice4ref22io7BanInfoEENSt18__map_do_transformISsS6_St4lessISsESaIS7_ELu7__bool80EE13value_compareESaIS7_EE5eraseENSP_18__generic_iteratorILu7__bool81EEE
                  (in_r3 + 0xd0,*(undefined4 *)(in_r3 + 0xe8));
        *(__tree_node_base **)(in_r3 + 0xe8) = local_48[0];
      }
      else {
LAB_0027a578:
        std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
                  ((__tree_node_base **)(in_r3 + 0xe8));
      }
      iVar3 = iVar3 + 1;
    }
  }
  return 1;
}


