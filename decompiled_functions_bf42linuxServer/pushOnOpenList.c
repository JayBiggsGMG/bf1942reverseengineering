// Original: pushOnOpenList
// Cleaned: pushOnOpenList
// Address: 0x085F7850


/* dice::bf::ai::AStar::pushOnOpenList(dice::bf::ai::SearchNode*) */

void __thiscall dice::bf::ai::AStar::pushOnOpenList(AStar *this,SearchNode *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  SearchNode *local_150 [80];
  
  iVar2 = (*(int *)param_1 * 0x11 + *(int *)(param_1 + 8) * 0x1f) % *(int *)(this + 0x50);
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(this + 0x1c) + iVar2 * 4);
  *(SearchNode **)(*(int *)(this + 0x1c) + iVar2 * 4) = param_1;
  uVar3 = *(uint *)(param_1 + 0x14);
  if ((uVar3 == 0) || ((uint)(*(int *)(this + 4) - *(int *)this >> 2) <= uVar3)) {
    bVar4 = false;
  }
  else {
    bVar4 = *(SearchNode **)(*(int *)this + uVar3 * 4) == param_1;
  }
  if (bVar4) {
    PriQueue<dice::bf::ai::SearchNode>::notify((PriQueue<dice::bf::ai::SearchNode> *)this,param_1);
  }
  else {
    local_150[0] = (SearchNode *)0x0;
    std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::push_back
              (local_150);
    uVar3 = (*(int *)(this + 4) - *(int *)this >> 2) - 1;
    while (uVar3 != 1) {
      iVar2 = (uVar3 >> 1) * 4;
      cVar1 = SearchNode::operator<(param_1,*(SearchNode **)(*(int *)this + iVar2));
      if (cVar1 == '\0') break;
      iVar2 = *(int *)(iVar2 + *(int *)this);
      *(int *)(*(int *)this + uVar3 * 4) = iVar2;
      *(uint *)(iVar2 + 0x14) = uVar3;
      uVar3 = uVar3 >> 1;
    }
    *(SearchNode **)(uVar3 * 4 + *(int *)this) = param_1;
    *(uint *)(param_1 + 0x14) = uVar3;
  }
  return;
}

