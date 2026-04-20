/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::~vector
 * Entry: 008c34cc
 * Naming: semantic
 */


/* std::vector<dice::bf::IconData, std::allocator<dice::bf::IconData> >::~vector() */

void __thiscall
std::vector<dice::bf::IconData,std::allocator<dice::bf::IconData>>::~vector
          (vector<dice::bf::IconData,std::allocator<dice::bf::IconData>> *this)

{
  __vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>>::~__vec_deleter
            ((__vec_deleter<dice::bf::IconData,std::allocator<dice::bf::IconData>> *)this);
  return;
}


