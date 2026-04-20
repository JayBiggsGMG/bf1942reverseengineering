/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIStrategicObject::removeAsPresentUnit
 * Entry: 0061f0b0
 * Naming: semantic
 */


/* dice::bf::ai::AIStrategicObject::removeAsPresentUnit(std::__tree_deleter<int, std::less<int>,
   std::allocator<int> >::__generic_iterator<(__bool8)1>&, int) */

void __thiscall
dice::bf::ai::AIStrategicObject::removeAsPresentUnit
          (AIStrategicObject *this,__generic_iterator *param_1,int param_2)

{
  __tree_node_base *local_20 [8];
  
  local_20[0] = *(__tree_node_base **)param_1;
  std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_20);
  std::__tree_deleter<int,std::less<int>,std::allocator<int>>::erase
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)
             ((longlong)(int)this + ((longlong)param_2 + -1) * 0xc + 0x5c),*(undefined4 *)param_1);
  *(__tree_node_base **)param_1 = local_20[0];
  return;
}


