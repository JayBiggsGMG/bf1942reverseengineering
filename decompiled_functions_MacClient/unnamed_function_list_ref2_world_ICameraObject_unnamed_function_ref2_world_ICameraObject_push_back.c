/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::push_back
 * Entry: 0081a7a0
 * Naming: semantic
 */


/* std::list<dice::ref2::world::ICameraObject*, std::allocator<dice::ref2::world::ICameraObject*>
   >::push_back(dice::ref2::world::ICameraObject* const&) */

void __thiscall
std::list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>::
push_back(list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
          *this,ICameraObject **param_1)

{
  undefined1 auStack_10 [4];
  list<dice::ref2::world::ICameraObject*,std::allocator<dice::ref2::world::ICameraObject*>>
  *local_c [3];
  
  local_c[0] = this + 4;
  __list_deleter<void_const*,std::allocator<void_const*>>::insert(auStack_10,this,local_c,param_1);
  return;
}


