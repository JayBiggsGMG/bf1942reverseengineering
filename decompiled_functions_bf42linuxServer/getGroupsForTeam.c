// Original: getGroupsForTeam
// Cleaned: getGroupsForTeam
// Address: 0x0816EB50


/* dice::bf::BFSpawnPointManager::getGroupsForTeam(int) */

_List_base<int,std::allocator<int>> * __thiscall
dice::bf::BFSpawnPointManager::getGroupsForTeam(BFSpawnPointManager *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_2c [7];
  
  std::_List_base<int,std::allocator<int>>::clear
            ((_List_base<int,std::allocator<int>> *)(this + 0x5c));
  local_2c[0] = *(int *)(*(int *)(this + 0x4c) + 8);
  if (local_2c[0] != *(int *)(this + 0x4c)) {
    do {
      piVar3 = *(int **)(local_2c[0] + 0x14);
      if ((*piVar3 == param_1) && (0 < piVar3[7] - piVar3[6] >> 2)) {
        iVar1 = *(int *)(local_2c[0] + 0x10);
        iVar2 = *(int *)(this + 0x5c);
        piVar3 = (int *)std::
                        __simple_alloc<std::_List_node<int>,std::__default_alloc_template<true,0>>::
                        allocate(1);
        if (piVar3 != (int *)0xfffffff8) {
          piVar3[2] = iVar1;
        }
        *piVar3 = iVar2;
        piVar3[1] = *(int *)(iVar2 + 4);
        **(undefined4 **)(iVar2 + 4) = piVar3;
        *(int **)(iVar2 + 4) = piVar3;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(this + 0x4c));
  }
  return (_List_base<int,std::allocator<int>> *)(this + 0x5c);
}

