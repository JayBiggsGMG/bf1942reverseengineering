/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::push_back
 * Entry: 008261f8
 * Naming: semantic
 */


/* std::list<dice::ref2::world::IPlayerObject*, std::allocator<dice::ref2::world::IPlayerObject*>
   >::push_back(dice::ref2::world::IPlayerObject* const&) */

void __thiscall
std::list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>::
push_back(list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
          *this,IPlayerObject **param_1)

{
  undefined1 auStack_10 [4];
  list<dice::ref2::world::IPlayerObject*,std::allocator<dice::ref2::world::IPlayerObject*>>
  *local_c [3];
  
  local_c[0] = this + 4;
  __list_deleter<void_const*,std::allocator<void_const*>>::insert(auStack_10,this,local_c,param_1);
  return;
}


