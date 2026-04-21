/*
 * Program: Battlefield 1942
 * Function: std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~list
 * Entry: 008d06d0
 * Naming: semantic
 */


/* std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2> >::~list() */

void __thiscall
std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::~list
          (list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
            (auStack_10,this,&local_c,local_8);
  return;
}


