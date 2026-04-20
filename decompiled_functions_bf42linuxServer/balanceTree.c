// Original: balanceTree
// Cleaned: balanceTree
// Address: 0x08196080


/* dice::ref2::world::BinTreeCuller::balanceTree(dice::ref2::world::BinTreeCuller::Node*, int) */

void __thiscall
dice::ref2::world::BinTreeCuller::balanceTree(BinTreeCuller *this,Node *param_1,int param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  short sVar8;
  ushort uVar9;
  Node *pNVar10;
  int local_1c;
  int local_18;
  
  local_18 = param_2;
  do {
    if (*(Node **)param_1 == (Node *)0x0) {
      return;
    }
    local_1c = 0;
    pNVar10 = *(Node **)param_1;
    while( true ) {
      uVar7 = 1;
      if (pNVar10 != (Node *)0x0) {
        uVar7 = (uint)*(ushort *)(param_1 + 0x1c);
      }
      if ((int)uVar7 < local_1c) break;
      pNVar2 = *(Node **)(param_1 + 4);
      if (*(int *)pNVar10 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = *(ushort *)(pNVar10 + 0x1c);
      }
      if (*(int *)pNVar2 == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = *(ushort *)(pNVar2 + 0x1c);
      }
      if (uVar6 < ((uVar6 ^ 0xffff) & uVar9)) {
        removeNode(this,pNVar10);
        insertNode(this,pNVar2,pNVar10);
        piVar3 = *(int **)pNVar10;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 == 0) {
            sVar8 = 1;
          }
          else {
            sVar8 = (short)piVar3[7];
          }
          piVar4 = *(int **)(pNVar10 + 4);
          if (*piVar4 == 0) {
            sVar5 = 1;
          }
          else {
            sVar5 = (short)piVar4[7];
          }
          *(short *)(pNVar10 + 0x1c) = sVar5 + sVar8;
          if (*piVar3 == 0) {
            uVar6 = 1;
          }
          else {
            uVar6 = *(ushort *)((int)piVar3 + 0x1e);
          }
          if (*piVar4 == 0) {
            uVar9 = 1;
          }
          else {
            uVar9 = *(ushort *)((int)piVar4 + 0x1e);
          }
          if (uVar6 < uVar9) {
            uVar6 = uVar9;
          }
          *(ushort *)(pNVar10 + 0x1e) = uVar6 + 1;
        }
        pNVar1 = pNVar10 + 8;
        pNVar10 = pNVar2;
        if (*(Node **)pNVar1 != (Node *)0x0) {
          Node::propagateWeightAndMaxDepth(*(Node **)pNVar1);
        }
      }
      else {
        if (((uVar9 ^ 0xffff) & uVar6) <= uVar9) break;
        removeNode(this,pNVar2);
        insertNode(this,pNVar10,pNVar2);
        piVar3 = *(int **)pNVar2;
        if (piVar3 != (int *)0x0) {
          if (*piVar3 == 0) {
            sVar8 = 1;
          }
          else {
            sVar8 = (short)piVar3[7];
          }
          piVar3 = *(int **)(pNVar2 + 4);
          if (*piVar3 == 0) {
            sVar5 = 1;
          }
          else {
            sVar5 = (short)piVar3[7];
          }
          *(short *)(pNVar2 + 0x1c) = sVar5 + sVar8;
          if (**(int **)pNVar2 == 0) {
            uVar6 = 1;
          }
          else {
            uVar6 = *(ushort *)((int)*(int **)pNVar2 + 0x1e);
          }
          if (*piVar3 == 0) {
            uVar9 = 1;
          }
          else {
            uVar9 = *(ushort *)((int)piVar3 + 0x1e);
          }
          if (uVar6 < uVar9) {
            uVar6 = uVar9;
          }
          *(ushort *)(pNVar2 + 0x1e) = uVar6 + 1;
        }
        if (*(Node **)(pNVar2 + 8) != (Node *)0x0) {
          Node::propagateWeightAndMaxDepth(*(Node **)(pNVar2 + 8));
        }
      }
      param_1 = pNVar10;
      pNVar10 = *(Node **)pNVar10;
      local_1c = local_1c + 1;
    }
    local_18 = local_18 + 1;
    balanceTree(this,*(Node **)param_1,local_18);
    param_1 = *(Node **)(param_1 + 4);
  } while( true );
}

