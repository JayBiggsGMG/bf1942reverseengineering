/*
 * Program: Battlefield 1942
 * Function: std::map<__AGLContextRec*,__bool8,std::less<__AGLContextRec*>,std::allocator<std::pair<__AGLContextRec*const,__bool8>>>::~map
 * Entry: 007eae10
 * Naming: semantic
 */


/* std::map<__AGLContextRec*, __bool8, std::less<__AGLContextRec*>,
   std::allocator<std::pair<__AGLContextRec* const, __bool8> > >::~map() */

void __thiscall
std::
map<__AGLContextRec*,__bool8,std::less<__AGLContextRec*>,std::allocator<std::pair<__AGLContextRec*const,__bool8>>>
::~map(map<__AGLContextRec*,__bool8,std::less<__AGLContextRec*>,std::allocator<std::pair<__AGLContextRec*const,__bool8>>>
       *this)

{
  __tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
  ::~__tree_deleter((__tree_deleter<std::pair<void_const*const,char>,std::__base_value_compare<void_const*,char,std::less<void_const*>>,std::allocator<std::pair<void_const*const,char>>>
                     *)this);
  return;
}


