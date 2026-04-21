/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::renderLines
 * Entry: 003c142c
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::renderLines() */

void __thiscall dice::bf::BFSpawnPointManager::renderLines(BFSpawnPointManager *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LineRenderer *pLVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (*(int *)(this + 0x8c) == 0) {
    pLVar3 = operator_new(0x10);
    if (pLVar3 != (LineRenderer *)0x0) {
      ref2::rend::LineRenderer::LineRenderer(pLVar3,2000,0);
    }
    *(LineRenderer **)(this + 0x8c) = pLVar3;
  }
  if (this[0x9c] == (BFSpawnPointManager)0x0) {
    createLines(this);
  }
  iVar6 = 0;
  for (uVar5 = 0; uVar5 < *(uint *)(this + 0x94); uVar5 = uVar5 + 1) {
    iVar4 = *(int *)(this + 0x90) + iVar6;
    puVar2 = *(undefined4 **)(iVar6 + *(int *)(this + 0x90));
    puVar1 = *(undefined4 **)(iVar4 + 4);
    ref2::rend::LineRenderer::draw
              (*(undefined4 *)(this + 0x8c),*puVar2,puVar2[1],puVar2[2],*puVar1,puVar1[1],puVar1[2],
               *(undefined4 *)(iVar4 + 8));
    iVar6 = iVar6 + 0xc;
  }
  return;
}


