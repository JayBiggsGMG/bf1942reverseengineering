/*
 * Program: Battlefield 1942
 * Function: std::vector<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>::~vector
 * Entry: 008d1918
 * Naming: semantic
 */


/* std::vector<std::pair<float, dice::bf::KitType>, std::allocator<std::pair<float,
   dice::bf::KitType> > >::~vector() */

void __thiscall
std::vector<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>::
~vector(vector<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
        *this)

{
  __vec_deleter<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
  ::~__vec_deleter((__vec_deleter<std::pair<float,dice::bf::KitType>,std::allocator<std::pair<float,dice::bf::KitType>>>
                    *)this);
  return;
}


