/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::pushOnOpenList
 * Entry: 0064998c
 * Naming: semantic
 */


/* dice::bf::ai::AStar::pushOnOpenList(dice::bf::ai::SearchNode*) */

void __thiscall dice::bf::ai::AStar::pushOnOpenList(AStar *this,SearchNode *param_1)

{
  undefined4 uVar1;
  int iVar3;
  char cVar5;
  longlong lVar2;
  undefined4 *puVar4;
  uint uVar6;
  ulonglong uVar7;
  SearchNode *local_20 [8];
  
  iVar3 = *(int *)param_1 * 0x11 + *(int *)(param_1 + 8) * 0x1f;
  iVar3 = _abs(iVar3 - (iVar3 / *(int *)(this + 0x50)) * *(int *)(this + 0x50));
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(*(int *)(this + 0x1c) + iVar3 * 4);
  *(SearchNode **)(*(int *)(this + 0x1c) + iVar3 * 4) = param_1;
  cVar5 = PriQueue<dice::bf::ai::SearchNode>::isInQueue
                    ((PriQueue<dice::bf::ai::SearchNode> *)this,param_1);
  if (cVar5 == '\0') {
    local_20[0] = (SearchNode *)0x0;
    std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::push_back
              ((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *)this,
               local_20);
    lVar2 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::size
                      ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
    uVar7 = lVar2 - 1;
    while( true ) {
      uVar6 = (uint)uVar7;
      if ((uVar7 & 0xffffffff) == 1) break;
      puVar4 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar6 >> 1);
      cVar5 = SearchNode::operator<(param_1,(SearchNode *)*puVar4);
      if (cVar5 == '\0') break;
      puVar4 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar6 >> 1);
      uVar1 = *puVar4;
      puVar4 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar6);
      *puVar4 = uVar1;
      puVar4 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar6);
      SearchNode::setPriQueueId((SearchNode *)*puVar4,uVar6);
      uVar7 = (uVar7 << 0x20) >> 0x21;
    }
    puVar4 = (undefined4 *)
             std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
             operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                         *)this,uVar6);
    *puVar4 = param_1;
    SearchNode::setPriQueueId(param_1,uVar6);
  }
  else {
    PriQueue<dice::bf::ai::SearchNode>::notify((PriQueue<dice::bf::ai::SearchNode> *)this,param_1);
  }
  return;
}


