// Original: getNewNode
// Cleaned: getNewNode
// Address: 0x085F7650


/* dice::bf::ai::AStar::getNewNode() */

int __thiscall dice::bf::ai::AStar::getNewNode(AStar *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  
  if ((uint)(*(int *)(this + 0x10) - *(int *)(this + 0xc) >> 2) < *(uint *)(this + 0x54)) {
    iVar3 = MemoryPool::allocate((MemoryPool *)SearchNode::s_pool,0x34);
    local_10 = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    if (iVar3 != 0) {
      iVar1 = *(int *)(this + 0x28);
      *(int *)(this + 0x28) = iVar1 + 1;
      piVar2 = *(int **)(this + 0x10);
      local_10 = iVar3;
      if (piVar2 == *(int **)(this + 0x14)) {
        std::vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
        _M_insert_aux((vector<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *
                      )(this + 0xc),*(undefined4 *)(this + 0x10),&local_10,iVar1 + 1);
      }
      else {
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar3;
        }
        *(int *)(this + 0x10) = *(int *)(this + 0x10) + 4;
      }
      *(undefined4 *)(local_10 + 0x20) = 0;
      *(undefined4 *)(local_10 + 0x24) = 0;
      *(undefined4 *)(local_10 + 0x28) = 0;
      *(undefined4 *)(local_10 + 0x2c) = 0;
      *(undefined4 *)(local_10 + 0xc) = 0;
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}

