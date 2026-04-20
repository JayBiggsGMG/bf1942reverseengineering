/*
 * Program: Battlefield 1942
 * Function: std::set<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::~set
 * Entry: 0083abe4
 * Naming: semantic
 */


/* std::set<unsigned int, std::less<unsigned int>, std::allocator<unsigned int> >::~set() */

void __thiscall
std::set<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::~set
          (set<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>> *this)

{
  __tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>>::~__tree_deleter
            ((__tree_deleter<unsigned_int,std::less<unsigned_int>,std::allocator<unsigned_int>> *)
             this);
  return;
}


