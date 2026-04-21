/*
 * Program: Battlefield 1942
 * Function: std::map<int,HICON__*,std::less<int>,std::allocator<std::pair<int_const,HICON__*>>>::~map
 * Entry: 007ee2c4
 * Naming: semantic
 */


/* std::map<int, HICON__*, std::less<int>, std::allocator<std::pair<int const, HICON__*> > >::~map()
    */

void __thiscall
std::map<int,HICON__*,std::less<int>,std::allocator<std::pair<int_const,HICON__*>>>::~map
          (map<int,HICON__*,std::less<int>,std::allocator<std::pair<int_const,HICON__*>>> *this)

{
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
                     *)this);
  return;
}


