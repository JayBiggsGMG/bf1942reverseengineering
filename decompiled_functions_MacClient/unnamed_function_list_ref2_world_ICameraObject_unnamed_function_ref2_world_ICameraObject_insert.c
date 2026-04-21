/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::insert
 * Entry: 0081a6e8
 * Naming: semantic
 */


/* std::list<dice::ref2::world::ICameraObject*, std::allocator<dice::ref2::world::ICameraObject*>
   >::insert(std::list<dice::ref2::world::ICameraObject*,
   std::allocator<dice::ref2::world::ICameraObject*> >::generic_iterator<(__bool8)0>,
   dice::ref2::world::ICameraObject* const&) */

void __thiscall
std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::
insert(list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
       *this,undefined8 param_2,undefined4 *param_3)

{
  undefined4 local_20;
  undefined4 local_1c [7];
  
  local_1c[0] = *param_3;
  __list_deleter<void_const*,std::allocator<void_const*>>::insert(&local_20,param_2,local_1c);
  *(undefined4 *)this = local_20;
  return;
}


