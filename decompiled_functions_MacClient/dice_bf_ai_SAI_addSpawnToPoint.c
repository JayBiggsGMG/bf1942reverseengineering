/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::addSpawnToPoint
 * Entry: 00628610
 * Naming: semantic
 */


/* dice::bf::ai::SAI::addSpawnToPoint(int) */

void dice::bf::ai::SAI::addSpawnToPoint(int param_1)

{
  int local_8;
  char local_4;
  
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::insert_one((pair *)&local_8);
  if (local_4 == '\0') {
    *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + 1;
  }
  return;
}


