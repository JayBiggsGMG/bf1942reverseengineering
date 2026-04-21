/*
 * Program: Battlefield 1942
 * Function: std::map<unsigned_long,__bool8,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,__bool8>>>::~map
 * Entry: 007eadf0
 * Naming: semantic
 */


/* std::map<unsigned long, __bool8, std::less<unsigned long>, std::allocator<std::pair<unsigned long
   const, __bool8> > >::~map() */

void __thiscall
std::
map<unsigned_long,__bool8,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,__bool8>>>
::~map(map<unsigned_long,__bool8,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,__bool8>>>
       *this)

{
  __tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_long_const,char>,std::__base_value_compare<unsigned_long,char,std::less<unsigned_long>>,std::allocator<std::pair<unsigned_long_const,char>>>
                     *)this);
  return;
}


