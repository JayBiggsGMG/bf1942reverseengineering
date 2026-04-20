/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObjectManager::removeAllNeighbours
 * Entry: 00620354
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObjectManager::removeAllNeighbours() */

void __thiscall
dice::bf::ai::AIStrategicObjectManager::removeAllNeighbours(AIStrategicObjectManager *this)

{
  AIStrategicArea *this_00;
  int *piVar1;
  int iVar2;
  __tree_node_base *p_Var3;
  uint local_20;
  __tree_node_base *local_1c [7];
  
  piVar1 = (int *)__ZN10Metrowerks7details19compressed_pair_impISt20__base_value_compareISsmSt4lessISsEEPNSt14__tree_deleterISt4pairIKSsmES6_SaISK_EE4nodeELi1EE6secondEv
                            ((longlong)(int)this + 0x28);
  local_1c[0] = (__tree_node_base *)*piVar1;
  while( true ) {
    p_Var3 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>::node>,std::__tree_anchor<std::allocator<std::__base_value_compare>>,1>
             ::second();
    if (local_1c[0] == p_Var3) break;
    this_00 = *(AIStrategicArea **)(local_1c[0] + 0x18);
    if (*(int *)(this_00 + 0x124) != 0) {
      *(undefined4 *)(this_00 + 0x124) = 0;
    }
    if (this_00 + 0x120 != this_00 + 300) {
      local_20 = local_20 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::assign<unsigned_long_const*>
                (this_00 + 0x120,(ulonglong)*(uint *)(this_00 + 300),
                 (ulonglong)*(uint *)(this_00 + 300) +
                 ((ulonglong)*(uint *)(this_00 + 0x130) & 0x3fffffff) * 4,local_20);
    }
    if (*(int *)(this_00 + 0x124) != 0) {
      *(undefined4 *)(this_00 + 0x124) = 0;
    }
    iVar2 = AIStrategicArea::getLandingZones(this_00);
    if (*(int *)(iVar2 + 4) != 0) {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_1c);
  }
  return;
}


