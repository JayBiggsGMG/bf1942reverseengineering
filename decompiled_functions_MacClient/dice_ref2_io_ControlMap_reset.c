/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::reset
 * Entry: 0029f284
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::reset() */

void __thiscall dice::ref2::io::ControlMap::reset(ControlMap *this)

{
  ControlMap *local_20;
  ControlMap *local_1c [7];
  
  local_20 = *(ControlMap **)(this + 0x2c);
  while (local_20 != this + 0x28) {
    operator_delete(*(void **)(local_20 + 0x10));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)&local_20);
  }
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x24));
  local_1c[0] = *(ControlMap **)(this + 0x20);
  while (local_1c[0] != this + 0x1c) {
    operator_delete(*(void **)(local_1c[0] + 0x10));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_1c);
  }
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
           *)(this + 0x18));
  return;
}


