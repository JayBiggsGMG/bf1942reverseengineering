/*
 * Program: Battlefield 1942
 * Function: std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::push_back
 * Entry: 00826230
 * Naming: semantic
 */


/* std::vector<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*>
   >::push_back(dice::ref2::world::IObject* const&) */

void __thiscall
std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::push_back
          (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *this,
          IObject **param_1)

{
  undefined4 local_10;
  
  local_10 = (uint)local_10._1_3_;
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back(this,param_1,local_10);
  return;
}


