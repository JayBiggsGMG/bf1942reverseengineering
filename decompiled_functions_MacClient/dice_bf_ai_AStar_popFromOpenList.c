/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::popFromOpenList
 * Entry: 00649af0
 * Naming: semantic
 */


/* dice::bf::ai::AStar::popFromOpenList() */

void __thiscall dice::bf::ai::AStar::popFromOpenList(AStar *this)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char cVar10;
  uint uVar7;
  int iVar8;
  int *piVar9;
  SearchNode *this_00;
  ulong uVar11;
  
  piVar4 = (int *)topFromOpenList(this);
  puVar5 = (undefined4 *)
           std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
           operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *
                      )this,1);
  SearchNode::setPriQueueId((SearchNode *)*puVar5,0);
  puVar5 = (undefined4 *)
           std::
           __vec_constructor<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>,(__bool8)1>
           ::back((__vec_constructor<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>,(__bool8)1>
                   *)this);
  this_00 = (SearchNode *)*puVar5;
  std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::pop_back
            ((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *)this);
  SearchNode::setPriQueueId(this_00,0);
  uVar11 = 1;
  while (uVar7 = PriQueue<dice::bf::ai::SearchNode>::size
                           ((PriQueue<dice::bf::ai::SearchNode> *)this), uVar11 << 1 <= uVar7) {
    uVar11 = uVar11 * 2;
    uVar7 = PriQueue<dice::bf::ai::SearchNode>::size((PriQueue<dice::bf::ai::SearchNode> *)this);
    if (uVar11 + 1 <= uVar7) {
      puVar5 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar11);
      puVar6 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar11 + 1);
      cVar10 = SearchNode::operator<((SearchNode *)*puVar6,(SearchNode *)*puVar5);
      if (cVar10 != '\0') {
        uVar11 = uVar11 + 1;
      }
    }
    puVar5 = (undefined4 *)
             std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
             operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                         *)this,uVar11);
    cVar10 = SearchNode::operator<((SearchNode *)*puVar5,this_00);
    if (cVar10 == '\0') {
      puVar5 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar11 >> 1);
      *puVar5 = this_00;
      SearchNode::setPriQueueId(this_00,uVar11 >> 1);
      puVar5 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar11);
      this_00 = (SearchNode *)*puVar5;
    }
    else {
      puVar5 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar11);
      uVar1 = *puVar5;
      puVar5 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar11 >> 1);
      *puVar5 = uVar1;
      puVar5 = (undefined4 *)
               std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
               operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                           *)this,uVar11);
      SearchNode::setPriQueueId((SearchNode *)*puVar5,uVar11 >> 1);
    }
  }
  uVar7 = PriQueue<dice::bf::ai::SearchNode>::size((PriQueue<dice::bf::ai::SearchNode> *)this);
  if (uVar11 <= uVar7) {
    puVar5 = (undefined4 *)
             std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
             operator[]((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                         *)this,uVar11);
    *puVar5 = this_00;
    SearchNode::setPriQueueId(this_00,uVar11);
  }
  iVar8 = *piVar4 * 0x11 + piVar4[2] * 0x1f;
  iVar8 = _abs(iVar8 - (iVar8 / *(int *)(this + 0x50)) * *(int *)(this + 0x50));
  piVar3 = *(int **)(*(int *)(this + 0x1c) + iVar8 * 4);
  piVar9 = (int *)0x0;
  while (piVar2 = piVar3, piVar2 != piVar4) {
    piVar9 = piVar2;
    piVar3 = (int *)piVar2[10];
  }
  if (piVar9 == (int *)0x0) {
    *(int *)(*(int *)(this + 0x1c) + iVar8 * 4) = piVar2[10];
  }
  else {
    piVar9[10] = piVar2[10];
  }
  piVar2[10] = 0;
  return;
}


