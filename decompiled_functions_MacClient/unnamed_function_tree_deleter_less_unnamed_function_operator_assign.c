/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
 * Entry: 008d32f8
 * Naming: semantic
 */


/* std::__tree_deleter<int, std::less<int>, std::allocator<int>
   >::TEMPNAMEPLACEHOLDERVALUE(std::__tree_deleter<int, std::less<int>, std::allocator<int> >
   const&) */

__tree_deleter<int,std::less<int>,std::allocator<int>> * __thiscall
std::__tree_deleter<int,std::less<int>,std::allocator<int>>::operator=
          (__tree_deleter<int,std::less<int>,std::allocator<int>> *this,__tree_deleter *param_1)

{
  if (this != (__tree_deleter<int,std::less<int>,std::allocator<int>> *)param_1) {
    clear(this);
    copy(this,param_1);
  }
  return this;
}


