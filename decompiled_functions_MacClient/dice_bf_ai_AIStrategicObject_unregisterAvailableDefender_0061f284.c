/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::unregisterAvailableDefender
 * Entry: 0061f284
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::unregisterAvailableDefender(std::__tree_deleter<int,
   std::less<int>, std::allocator<int> >::__generic_iterator<(__bool8)1>&, int) */

bool __thiscall
dice::bf::ai::AIStrategicObject::unregisterAvailableDefender
          (AIStrategicObject *this,__generic_iterator *param_1,int param_2)

{
  bool bVar1;
  longlong lVar2;
  __tree_node_base *local_20 [8];
  
  lVar2 = (longlong)(int)this + ((longlong)param_2 + -1) * 0xc;
  bVar1 = (ulonglong)*(uint *)param_1 != (lVar2 + 0x30U & 0xffffffff);
  if (bVar1) {
    local_20[0] = *(__tree_node_base **)param_1;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
              ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)(lVar2 + 0x2c),
               *(undefined4 *)param_1);
    *(__tree_node_base **)param_1 = local_20[0];
  }
  return bVar1;
}


