/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::isInHash
 * Entry: 00649cf4
 * Naming: semantic
 */


/* dice::bf::ai::AStar::isInHash(dice::bf::ai::SearchNode const*, dice::bf::ai::SearchNode**) */

SearchNode * __thiscall
dice::bf::ai::AStar::isInHash(AStar *this,SearchNode *param_1,SearchNode **param_2)

{
  int iVar1;
  SearchNode *pSVar2;
  bool bVar3;
  int iVar4;
  
  iVar1 = *(int *)param_1;
  iVar4 = iVar1 * 0x11 + *(int *)(param_1 + 8) * 0x1f;
  iVar4 = _abs(iVar4 - (iVar4 / *(int *)(this + 0x50)) * *(int *)(this + 0x50));
  pSVar2 = param_2[iVar4];
  while( true ) {
    if (pSVar2 == (SearchNode *)0x0) {
      return (SearchNode *)0x0;
    }
    bVar3 = false;
    if ((*(int *)pSVar2 == iVar1) && (*(int *)(pSVar2 + 8) == *(int *)(param_1 + 8))) {
      bVar3 = true;
    }
    if ((bVar3) && (*(int *)(pSVar2 + 0xc) == *(int *)(param_1 + 0xc))) break;
    pSVar2 = *(SearchNode **)(pSVar2 + 0x28);
  }
  return pSVar2;
}


