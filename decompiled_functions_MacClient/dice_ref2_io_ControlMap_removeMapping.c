/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ControlMap::removeMapping
 * Entry: 0029f1c4
 * Naming: semantic
 */


/* dice::ref2::io::ControlMap::removeMapping(unsigned int) */

void dice::ref2::io::ControlMap::removeMapping(uint param_1)

{
  void *pvVar1;
  int local_20;
  int local_1c [7];
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>(&local_20);
  if (local_20 == param_1 + 0x28) {
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::find<int>(local_1c);
    if (local_1c[0] != param_1 + 0x1c) {
      pvVar1 = *(void **)(local_1c[0] + 0x10);
      std::
      __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
      ::erase_one<int>((int *)(param_1 + 0x18));
      operator_delete(pvVar1);
    }
  }
  else {
    pvVar1 = *(void **)(local_20 + 0x10);
    std::
    __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
    ::erase_one<int>((int *)(param_1 + 0x24));
    operator_delete(pvVar1);
  }
  return;
}


