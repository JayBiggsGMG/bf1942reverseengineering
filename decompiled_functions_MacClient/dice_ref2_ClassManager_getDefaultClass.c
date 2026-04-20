/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::getDefaultClass
 * Entry: 00390a40
 * Naming: semantic
 */


/* dice::ref2::ClassManager::getDefaultClass(unsigned int, unsigned int&) */

bool __thiscall
dice::ref2::ClassManager::getDefaultClass(ClassManager *this,uint param_1,uint *param_2)

{
  uint uStack0000001c;
  ClassManager *local_20 [8];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_20);
  if (local_20[0] != this + 0x18) {
    *param_2 = *(uint *)(local_20[0] + 0x10);
  }
  return local_20[0] != this + 0x18;
}


