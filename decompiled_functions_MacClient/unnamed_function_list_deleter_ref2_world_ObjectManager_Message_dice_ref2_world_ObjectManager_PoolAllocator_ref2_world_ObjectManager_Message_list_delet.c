/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>::__list_deleter
 * Entry: 008339d0
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>
   >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
::__list_deleter(__list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
                 *this)

{
  __list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
    **)p_Var1 = p_Var1;
  return;
}


