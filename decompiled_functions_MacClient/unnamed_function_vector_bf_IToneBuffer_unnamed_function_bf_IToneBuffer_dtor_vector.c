/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::bf::IToneBuffer*,std::allocator<dice::bf::IToneBuffer*>>::~vector
 * Entry: 00887db8
 * Naming: semantic
 */


/* std::vector<dice::bf::IToneBuffer*, std::allocator<dice::bf::IToneBuffer*> >::~vector() */

void __thiscall
std::vector<dice::bf::IToneBuffer*,std::allocator<dice::bf::IToneBuffer*>>::~vector
          (vector<dice::bf::IToneBuffer*,std::allocator<dice::bf::IToneBuffer*>> *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


