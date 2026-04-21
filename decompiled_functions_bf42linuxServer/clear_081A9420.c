// Original: clear
// Cleaned: clear
// Address: 0x081A9420


/* std::_List_base<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>
   >::clear() */

void __thiscall
std::
_List_base<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
::clear(_List_base<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
        *this)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(this + 4);
  piVar3 = (int *)*piVar2;
  if ((int *)*piVar2 != piVar2) {
    do {
      piVar1 = (int *)*piVar3;
      __default_alloc_template<true,0>::deallocate(piVar3,0x14);
      piVar2 = *(int **)(this + 4);
      piVar3 = piVar1;
    } while (piVar1 != piVar2);
  }
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(this + 4) + 4) = *(int *)(this + 4);
  return;
}

