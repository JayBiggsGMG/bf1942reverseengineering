/*
 * Program: Battlefield 1942
 * Function: std::list<dice::bf::SoundPatch*,std::allocator<dice::bf::SoundPatch*>>::~list
 * Entry: 008880d0
 * Naming: semantic
 */


/* std::list<dice::bf::SoundPatch*, std::allocator<dice::bf::SoundPatch*> >::~list() */

void __thiscall
std::list<dice::bf::SoundPatch*,std::allocator<dice::bf::SoundPatch*>>::~list
          (list<dice::bf::SoundPatch*,std::allocator<dice::bf::SoundPatch*>> *this)

{
  undefined1 auStack_10 [4];
  undefined4 local_c;
  list<dice::bf::SoundPatch*,std::allocator<dice::bf::SoundPatch*>> *local_8 [2];
  
  local_8[0] = this + 4;
  local_c = *(undefined4 *)(this + 8);
  __list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_10,this,&local_c,local_8);
  return;
}


