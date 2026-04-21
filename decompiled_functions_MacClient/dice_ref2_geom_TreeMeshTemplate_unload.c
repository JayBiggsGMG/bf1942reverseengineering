/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::unload
 * Entry: 00333100
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::unload() */

void __thiscall dice::ref2::geom::TreeMeshTemplate::unload(TreeMeshTemplate *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  TreeMeshTemplate *pTVar5;
  TreeMeshTemplate *pTVar6;
  int iVar7;
  uint local_30;
  
  pTVar5 = this + 0x20;
  iVar3 = 0;
  pTVar6 = this;
  do {
    local_30 = local_30 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>
    ::erase_at_end(pTVar5,*(undefined4 *)(pTVar6 + 0x24),local_30);
    iVar3 = iVar3 + 1;
    pTVar6 = pTVar6 + 0xc;
    pTVar5 = pTVar5 + 0xc;
  } while (iVar3 < 4);
  if (*(int **)(this + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x160) + 4))();
    *(undefined4 *)(this + 0x160) = 0;
  }
  if (*(int **)(this + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x164) + 4))();
    *(undefined4 *)(this + 0x164) = 0;
  }
  if (*(int **)(this + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x168) + 4))();
    *(undefined4 *)(this + 0x168) = 0;
  }
  iVar7 = 0;
  iVar3 = *(int *)(this + 0x180);
  for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    iVar1 = *(int *)(this + 0x17c);
    piVar2 = *(int **)(iVar1 + iVar7);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
      *(undefined4 *)(iVar1 + iVar7) = 0;
    }
    iVar7 = iVar7 + 4;
  }
  this[0xb4] = (TreeMeshTemplate)0x0;
  return;
}


