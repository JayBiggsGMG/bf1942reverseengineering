/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::world::ISoundObject*,std::allocator<dice::ref2::world::ISoundObject*>>::~list
 * Entry: 00807e28
 * Naming: semantic
 */


/* std::list<dice::ref2::world::ISoundObject*, std::allocator<dice::ref2::world::ISoundObject*>
   >::~list() */

void __thiscall
std::list<dice::ref2::world::ISoundObject*,std::allocator<dice::ref2::world::ISoundObject*>>::~list
          (list<dice::ref2::world::ISoundObject*,std::allocator<dice::ref2::world::ISoundObject*>>
           *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::ref2::world::ISoundObject*,std::allocator<dice::ref2::world::ISoundObject*>>
  *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


