/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::preCacheObjects
 * Entry: 0018f5d0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::preCacheObjects() const */

void __thiscall
dice::ref2::world::ObjectTemplateManager::preCacheObjects(ObjectTemplateManager *this)

{
  ObjectTemplateManager *pOVar1;
  int *piVar2;
  ulonglong uVar3;
  
  pOVar1 = *(ObjectTemplateManager **)(this + 0x2c);
  while( true ) {
    if (pOVar1 == this + 0x28) break;
    piVar2 = *(int **)(pOVar1 + 8);
    uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2);
    if (((uVar3 & 0x40) != 0) &&
       (uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2), (uVar3 & 0x20) == 0)) {
      (**(code **)(*piVar2 + 0x38))(piVar2);
    }
    pOVar1 = *(ObjectTemplateManager **)(pOVar1 + 4);
  }
  return;
}


