/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>::erase
 * Entry: 008337e4
 * Naming: semantic
 */


/* std::__list_deleter<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>
   >::erase(std::__list_deleter<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>
   >::generic_iterator<(__bool8)0>, __bool8) */

void std::
     __list_deleter<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::PoolAllocator<dice::ref2::world::ObjectManager::Message>>
     ::erase(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  piVar1 = (int *)*param_4;
  piVar2 = (int *)*param_3;
  if (piVar2 == piVar1) {
    *param_1 = (int)piVar1;
  }
  else {
    iVar3 = *piVar1;
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(iVar3 + 4);
    **(int **)(iVar3 + 4) = *piVar2;
    while( true ) {
      pvVar4 = (void *)*param_3;
      if (pvVar4 == (void *)*param_4) break;
      *param_3 = *(int *)((int)pvVar4 + 4);
      operator_delete(pvVar4);
      *param_2 = *param_2 + -1;
    }
    *param_1 = *param_4;
  }
  return;
}


