/*
 * Program: Battlefield 1942
 * Function: std::__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>::push_back
 * Entry: 00832e60
 * Naming: semantic
 */


/* std::__vec_constructor<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*>,
   (__bool8)1>::push_back(dice::ref2::world::IObject* const&) */

void __thiscall
std::
__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
::push_back(__vec_constructor<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>,(__bool8)1>
            *this,IObject **param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back(this,param_1,local_10);
  return;
}


