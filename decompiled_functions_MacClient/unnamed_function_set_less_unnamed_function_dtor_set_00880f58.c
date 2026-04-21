/*
 * Program: Battlefield 1942
 * Function: std::set<int,std::less<int>,std::allocator<int>>::~set
 * Entry: 00880f58
 * Naming: semantic
 */


/* std::set<int, std::less<int>, std::allocator<int> >::~set() */

void __thiscall
std::set<int,std::less<int>,std::allocator<int>>::~set
          (set<int,std::less<int>,std::allocator<int>> *this)

{
  __tree_deleter<int,std::less<int>,std::allocator<int>>::~__tree_deleter
            ((__tree_deleter<int,std::less<int>,std::allocator<int>> *)this);
  return;
}


