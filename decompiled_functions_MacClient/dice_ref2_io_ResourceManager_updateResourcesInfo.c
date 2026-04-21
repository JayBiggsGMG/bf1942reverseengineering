/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ResourceManager::updateResourcesInfo
 * Entry: 00275d04
 * Naming: semantic
 */


/* dice::ref2::io::ResourceManager::updateResourcesInfo() */

void __thiscall dice::ref2::io::ResourceManager::updateResourcesInfo(ResourceManager *this)

{
  ResourceManager *pRVar1;
  int iVar2;
  char cVar3;
  
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  pRVar1 = *(ResourceManager **)(this + 0x14);
  while( true ) {
    if (pRVar1 == this + 0x10) break;
    iVar2 = (**(code **)(**(int **)(pRVar1 + 8) + 0x30))();
    *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + iVar2;
    cVar3 = (**(code **)(**(int **)(pRVar1 + 8) + 0x38))();
    if (cVar3 == '\0') {
      *(int *)(this + 0x30) = *(int *)(this + 0x30) + iVar2;
      *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
    }
    pRVar1 = *(ResourceManager **)(pRVar1 + 4);
  }
  return;
}


