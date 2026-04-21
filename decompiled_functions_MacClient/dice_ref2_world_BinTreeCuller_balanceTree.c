/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::balanceTree
 * Entry: 0019e9fc
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::balanceTree(dice::ref2::world::BinTreeCuller::Node*, int) */

void __thiscall
dice::ref2::world::BinTreeCuller::balanceTree(BinTreeCuller *this,Node *param_1,int param_2)

{
  bool bVar1;
  Node *this_00;
  Node *this_01;
  uint uVar2;
  char cVar7;
  short sVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar8;
  
  if (*(int *)param_1 != 0) {
    iVar8 = 0;
    while( true ) {
      this_00 = *(Node **)param_1;
      if (this_00 == (Node *)0x0) {
        uVar2 = 1;
      }
      else {
        uVar2 = (uint)*(ushort *)(param_1 + 0x1c);
      }
      bVar1 = (int)uVar2 < iVar8;
      iVar8 = iVar8 + 1;
      if (bVar1) break;
      this_01 = *(Node **)(param_1 + 4);
      if (*(int *)this_00 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = *(ushort *)(this_00 + 0x1c);
      }
      if (*(int *)this_01 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = *(ushort *)(this_01 + 0x1c);
      }
      if (uVar5 < (uVar6 & ~uVar5)) {
        removeNode(this,this_00);
        insertNode(this,this_01,this_00);
        cVar7 = Node::isLeaf(this_00);
        if (cVar7 == '\0') {
          sVar3 = Node::getWeight(*(Node **)(this_00 + 4));
          sVar4 = Node::getWeight(*(Node **)this_00);
          *(short *)(this_00 + 0x1c) = sVar4 + sVar3;
          uVar5 = Node::getMaxDepth(*(Node **)(this_00 + 4));
          uVar6 = Node::getMaxDepth(*(Node **)this_00);
          uVar5 = max<unsigned_short>(uVar6,uVar5);
          *(ushort *)(this_00 + 0x1e) = uVar5 + 1;
        }
        param_1 = this_01;
        if (*(Node **)(this_00 + 8) != (Node *)0x0) {
          Node::propagateWeightAndMaxDepth(*(Node **)(this_00 + 8));
        }
      }
      else {
        if ((uVar5 & ~uVar6) <= uVar6) break;
        removeNode(this,this_01);
        insertNode(this,this_00,this_01);
        cVar7 = Node::isLeaf(this_01);
        if (cVar7 == '\0') {
          sVar3 = Node::getWeight(*(Node **)(this_01 + 4));
          sVar4 = Node::getWeight(*(Node **)this_01);
          *(short *)(this_01 + 0x1c) = sVar4 + sVar3;
          uVar5 = Node::getMaxDepth(*(Node **)(this_01 + 4));
          uVar6 = Node::getMaxDepth(*(Node **)this_01);
          uVar5 = max<unsigned_short>(uVar6,uVar5);
          *(ushort *)(this_01 + 0x1e) = uVar5 + 1;
        }
        param_1 = this_00;
        if (*(Node **)(this_01 + 8) != (Node *)0x0) {
          Node::propagateWeightAndMaxDepth(*(Node **)(this_01 + 8));
        }
      }
    }
    balanceTree(this,this_00,param_2 + 1);
    balanceTree(this,*(Node **)(param_1 + 4),param_2 + 1);
  }
  return;
}


