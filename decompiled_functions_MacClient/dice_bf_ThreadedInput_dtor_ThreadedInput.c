/*
 * Program: Battlefield 1942
 * Function: dice::bf::ThreadedInput::~ThreadedInput
 * Entry: 003be5dc
 * Naming: semantic
 */


/* dice::bf::ThreadedInput::~ThreadedInput() */

void __thiscall dice::bf::ThreadedInput::~ThreadedInput(ThreadedInput *this)

{
  shutdown(this);
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x40));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x34));
  return;
}


