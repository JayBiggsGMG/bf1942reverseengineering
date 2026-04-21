/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>::push_back
 * Entry: 0081a7e0
 * Naming: semantic
 */


/* std::list<dice::ref2::world::ICompositeObject*,
   std::allocator<dice::ref2::world::ICompositeObject*>
   >::push_back(dice::ref2::world::ICompositeObject* const&) */

void __thiscall
std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
::push_back(list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
            *this,ICompositeObject **param_1)

{
  undefined1 auStack_10 [4];
  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  *local_c [3];
  
  local_c[0] = this + 4;
  __list_deleter<void_const*,std::allocator<void_const*>>::insert(auStack_10,this,local_c,param_1);
  return;
}


