/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>::~vector
 * Entry: 008495b8
 * Naming: semantic
 */


/* std::vector<dice::ref2::world::IPlayerControlObject*,
   std::allocator<dice::ref2::world::IPlayerControlObject*> >::~vector() */

void __thiscall
std::
vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
::~vector(vector<dice::ref2::world::IPlayerControlObject*,std::allocator<dice::ref2::world::IPlayerControlObject*>>
          *this)

{
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


