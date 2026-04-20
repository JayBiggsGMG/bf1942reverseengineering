/*
 * Program: Battlefield 1942
 * Function: std::set<dice::ref2::io::Console*,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>::~set
 * Entry: 00854104
 * Naming: semantic
 */


/* std::set<dice::ref2::io::Console*, std::less<dice::ref2::io::Console*>,
   std::allocator<dice::ref2::io::Console*> >::~set() */

void __thiscall
std::
set<dice::ref2::io::Console*,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
::~set(set<dice::ref2::io::Console*,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
       *this)

{
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::~__tree_deleter
            ((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)this)
  ;
  return;
}


