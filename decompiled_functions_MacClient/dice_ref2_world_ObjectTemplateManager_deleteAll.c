/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectTemplateManager::deleteAll
 * Entry: 0018efb8
 * Naming: semantic
 */


/* dice::ref2::world::ObjectTemplateManager::deleteAll() */

void __thiscall dice::ref2::world::ObjectTemplateManager::deleteAll(ObjectTemplateManager *this)

{
  ObjectTemplateManager *pOVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ObjectTemplateManager *local_28 [10];
  
  for (pOVar1 = *(ObjectTemplateManager **)(this + 0x2c); pOVar1 != this + 0x28;
      pOVar1 = *(ObjectTemplateManager **)(pOVar1 + 4)) {
    (**(code **)(**(int **)(pOVar1 + 8) + 4))();
  }
  iVar5 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x40); uVar3 = uVar3 + 1) {
    puVar2 = *(undefined4 **)(*(int *)(this + 0x3c) + iVar5);
    while( true ) {
      puVar4 = puVar2;
      if (puVar4 == (undefined4 *)0x0) break;
      puVar2 = (undefined4 *)*puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar4 + 1));
        operator_delete(puVar4);
      }
    }
    *(undefined4 *)(*(int *)(this + 0x3c) + iVar5) = 0;
    iVar5 = iVar5 + 4;
  }
  local_28[0] = this + 0x28;
  local_2c = *(undefined4 *)(this + 0x2c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,this + 0x24,&local_2c,local_28);
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


