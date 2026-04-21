/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::addObjectToPreCache
 * Entry: 0083320c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::addObjectToPreCache(dice::ref2::world::IObjectTemplate const*)
    */

void __thiscall
dice::ref2::world::ObjectManager::addObjectToPreCache(ObjectManager *this,IObjectTemplate *param_1)

{
  IObjectTemplate *pIStack0000001c;
  undefined1 auStack_10 [4];
  ObjectManager *local_c [3];
  
  local_c[0] = this + 0x138;
  pIStack0000001c = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
            (auStack_10,(longlong)(int)this + 0x134,local_c,&stack0x0000001c);
  return;
}


