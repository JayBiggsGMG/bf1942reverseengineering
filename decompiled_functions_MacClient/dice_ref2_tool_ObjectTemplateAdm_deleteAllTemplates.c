/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectTemplateAdm::deleteAllTemplates
 * Entry: 0020ffb0
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectTemplateAdm::deleteAllTemplates() */

void dice::ref2::tool::ObjectTemplateAdm::deleteAllTemplates(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28 [10];
  
  iVar2 = world::objectTemplateManager;
  for (iVar5 = *(int *)(world::objectTemplateManager + 0x2c); iVar5 != iVar2 + 0x28;
      iVar5 = *(int *)(iVar5 + 4)) {
    (**(code **)(**(int **)(iVar5 + 8) + 4))();
  }
  local_28[0] = iVar2 + 0x28;
  local_2c = *(undefined4 *)(iVar2 + 0x2c);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_30,iVar2 + 0x24,&local_2c,local_28);
  iVar5 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(iVar2 + 0x40); uVar3 = uVar3 + 1) {
    puVar1 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + iVar5);
    while( true ) {
      puVar4 = puVar1;
      if (puVar4 == (undefined4 *)0x0) break;
      puVar1 = (undefined4 *)*puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar4 + 1));
        operator_delete(puVar4);
      }
    }
    *(undefined4 *)(*(int *)(iVar2 + 0x3c) + iVar5) = 0;
    iVar5 = iVar5 + 4;
  }
  return;
}


