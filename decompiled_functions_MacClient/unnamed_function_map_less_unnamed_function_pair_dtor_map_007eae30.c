/*
 * Program: Battlefield 1942
 * Function: std::map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>::~map
 * Entry: 007eae30
 * Naming: semantic
 */


/* std::map<unsigned long, unsigned long, std::less<unsigned long>,
   std::allocator<std::pair<unsigned long const, unsigned long> > >::~map() */

void __thiscall
std::
map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
::~map(map<unsigned_long,unsigned_long,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
       *this)

{
  __tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_long_const,unsigned_long>,std::__base_value_compare<unsigned_long,unsigned_long,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,unsigned_long>>>
                     *)this);
  return;
}


