/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>::~list
 * Entry: 0081a8a8
 * Naming: semantic
 */


/* std::list<dice::ref2::world::ICompositeObject*,
   std::allocator<dice::ref2::world::ICompositeObject*> >::~list() */

void __thiscall
std::list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
::~list(list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
        *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::ref2::world::ICompositeObject*,std::allocator<dice::ref2::world::ICompositeObject*>>
  *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


