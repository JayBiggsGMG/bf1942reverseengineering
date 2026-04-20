/*
 * Program: Battlefield 1942
 * Function: dice::ref2::ClassManager::setDefaultClass
 * Entry: 00390a04
 * Naming: semantic
 */


/* dice::ref2::ClassManager::setDefaultClass(unsigned int, unsigned int) */

void __thiscall
dice::ref2::ClassManager::setDefaultClass(ClassManager *this,uint param_1,uint param_2)

{
  pair *ppVar1;
  uint uStack0000001c;
  
  uStack0000001c = param_1;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           ::find_or_insert<unsigned_int,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)(this + 0x14),&stack0x0000001c);
  *(uint *)(ppVar1 + 4) = param_2;
  return;
}


