/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::Patch::~Patch
 * Entry: 002dff20
 * Naming: semantic
 */


/* dice::ref2::geom::Patch::~Patch() */

void __thiscall dice::ref2::geom::Patch::~Patch(Patch *this)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x20); uVar3 = uVar3 + 1) {
    pvVar2 = *(void **)(*(int *)(this + 0x18) + iVar4 + 4);
    while (pvVar2 != (void *)0x0) {
      pvVar1 = *(void **)((int)pvVar2 + 4);
      operator_delete(pvVar2);
      pvVar2 = pvVar1;
    }
    iVar4 = iVar4 + 8;
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x24));
  }
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
  }
  return;
}


