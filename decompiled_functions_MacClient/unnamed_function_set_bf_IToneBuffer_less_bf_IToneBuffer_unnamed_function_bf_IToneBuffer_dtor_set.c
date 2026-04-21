/*
 * Program: Battlefield 1942
 * Function: std::set<dice::bf::IToneBuffer*,std::less<dice::bf::IToneBuffer*>,std::allocator<dice::bf::IToneBuffer*>>::~set
 * Entry: 00887d98
 * Naming: semantic
 */


/* std::set<dice::bf::IToneBuffer*, std::less<dice::bf::IToneBuffer*>,
   std::allocator<dice::bf::IToneBuffer*> >::~set() */

void __thiscall
std::
set<dice::bf::IToneBuffer*,std::less<dice::bf::IToneBuffer*>,std::allocator<dice::bf::IToneBuffer*>>
::~set(set<dice::bf::IToneBuffer*,std::less<dice::bf::IToneBuffer*>,std::allocator<dice::bf::IToneBuffer*>>
       *this)

{
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::~__tree_deleter
            ((__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)this)
  ;
  return;
}


