/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::~__vec_deleter_helper
 * Entry: 00833fac
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::ref2::world::NodeObject,
   std::allocator<dice::ref2::world::NodeObject> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
~__vec_deleter_helper
          (__vec_deleter_helper<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
           *this)

{
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>::
  ~__vec_deleter((__vec_deleter<dice::ref2::world::NodeObject,std::allocator<dice::ref2::world::NodeObject>>
                  *)this);
  return;
}


