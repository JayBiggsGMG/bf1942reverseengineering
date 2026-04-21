/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::LocalMap::~LocalMap
 * Entry: 0064f300
 * Naming: semantic
 */


/* dice::bf::ai::LocalMap::~LocalMap() */

void __thiscall dice::bf::ai::LocalMap::~LocalMap(LocalMap *this)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  for (uVar1 = 0; uVar1 <= *(uint *)(this + 0x30); uVar1 = uVar1 + 1) {
    if (*(int **)(*(int *)(this + 0x44) + iVar2) != (int *)0x0) {
      (**(code **)(**(int **)(*(int *)(this + 0x44) + iVar2) + 4))();
    }
    iVar2 = iVar2 + 4;
  }
  operator_delete__(*(void **)(this + 0x44));
  std::string::~string((string *)(this + 8));
  return;
}


