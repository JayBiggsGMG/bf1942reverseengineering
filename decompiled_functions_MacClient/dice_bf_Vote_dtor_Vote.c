/*
 * Program: Battlefield 1942
 * Function: dice::bf::Vote::~Vote
 * Entry: 0088d6e4
 * Naming: semantic
 */


/* dice::bf::Vote::~Vote() */

void __thiscall dice::bf::Vote::~Vote(Vote *this)

{
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)(this + 0x20));
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)(this + 0x14));
  return;
}


