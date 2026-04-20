/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::Node::propagateWeightAndMaxDepth
 * Entry: 0082c4c0
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::Node::propagateWeightAndMaxDepth() */

void __thiscall dice::ref2::world::BinTreeCuller::Node::propagateWeightAndMaxDepth(Node *this)

{
  int *piVar1;
  int *piVar2;
  Node *pNVar3;
  char cVar8;
  short sVar4;
  short sVar5;
  ushort uVar6;
  ushort uVar7;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    if (**(int **)(this + 4) == 0) {
      sVar4 = 1;
    }
    else {
      sVar4 = *(short *)(*(int **)(this + 4) + 7);
    }
    if (*piVar1 == 0) {
      sVar5 = 1;
    }
    else {
      sVar5 = *(short *)(piVar1 + 7);
    }
    *(short *)(this + 0x1c) = sVar5 + sVar4;
    if (**(int **)(this + 4) == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = *(ushort *)((int)*(int **)(this + 4) + 0x1e);
    }
    if (**(int **)this == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = *(ushort *)((int)*(int **)this + 0x1e);
    }
    if (uVar7 < uVar6) {
      uVar7 = uVar6;
    }
    *(ushort *)(this + 0x1e) = uVar7 + 1;
  }
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      if (*(int *)piVar1[1] == 0) {
        sVar4 = 1;
      }
      else {
        sVar4 = *(short *)((int *)piVar1[1] + 7);
      }
      if (*piVar2 == 0) {
        sVar5 = 1;
      }
      else {
        sVar5 = *(short *)(piVar2 + 7);
      }
      *(short *)(piVar1 + 7) = sVar5 + sVar4;
      if (*(int *)piVar1[1] == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = *(ushort *)(piVar1[1] + 0x1e);
      }
      if (*(int *)*piVar1 == 0) {
        uVar7 = 1;
      }
      else {
        uVar7 = *(ushort *)(*piVar1 + 0x1e);
      }
      if (uVar7 < uVar6) {
        uVar7 = uVar6;
      }
      *(ushort *)((int)piVar1 + 0x1e) = uVar7 + 1;
    }
    piVar1 = (int *)piVar1[2];
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        if (*(int *)piVar1[1] == 0) {
          sVar4 = 1;
        }
        else {
          sVar4 = *(short *)((int *)piVar1[1] + 7);
        }
        if (*piVar2 == 0) {
          sVar5 = 1;
        }
        else {
          sVar5 = *(short *)(piVar2 + 7);
        }
        *(short *)(piVar1 + 7) = sVar5 + sVar4;
        if (*(int *)piVar1[1] == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = *(ushort *)(piVar1[1] + 0x1e);
        }
        if (*(int *)*piVar1 == 0) {
          uVar7 = 1;
        }
        else {
          uVar7 = *(ushort *)(*piVar1 + 0x1e);
        }
        if (uVar7 < uVar6) {
          uVar7 = uVar6;
        }
        *(ushort *)((int)piVar1 + 0x1e) = uVar7 + 1;
      }
      piVar1 = (int *)piVar1[2];
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          pNVar3 = (Node *)piVar1[1];
          cVar8 = isLeaf(pNVar3);
          if (cVar8 == '\0') {
            sVar4 = *(short *)(pNVar3 + 0x1c);
          }
          else {
            sVar4 = 1;
          }
          pNVar3 = (Node *)*piVar1;
          cVar8 = isLeaf(pNVar3);
          if (cVar8 == '\0') {
            sVar5 = *(short *)(pNVar3 + 0x1c);
          }
          else {
            sVar5 = 1;
          }
          *(short *)(piVar1 + 7) = sVar5 + sVar4;
          pNVar3 = (Node *)piVar1[1];
          cVar8 = isLeaf(pNVar3);
          if (cVar8 == '\0') {
            uVar6 = *(ushort *)(pNVar3 + 0x1e);
          }
          else {
            uVar6 = 1;
          }
          pNVar3 = (Node *)*piVar1;
          cVar8 = isLeaf(pNVar3);
          if (cVar8 == '\0') {
            uVar7 = *(ushort *)(pNVar3 + 0x1e);
          }
          else {
            uVar7 = 1;
          }
          if (uVar7 < uVar6) {
            uVar7 = uVar6;
          }
          *(ushort *)((int)piVar1 + 0x1e) = uVar7 + 1;
        }
        pNVar3 = (Node *)piVar1[2];
        if (pNVar3 != (Node *)0x0) {
          cVar8 = isLeaf(pNVar3);
          if (cVar8 == '\0') {
            sVar4 = getWeight(*(Node **)(pNVar3 + 4));
            sVar5 = getWeight(*(Node **)pNVar3);
            *(short *)(pNVar3 + 0x1c) = sVar5 + sVar4;
            uVar6 = getMaxDepth(*(Node **)(pNVar3 + 4));
            uVar7 = getMaxDepth(*(Node **)pNVar3);
            uVar6 = max<unsigned_short>(uVar7,uVar6);
            *(ushort *)(pNVar3 + 0x1e) = uVar6 + 1;
          }
          if (*(Node **)(pNVar3 + 8) != (Node *)0x0) {
            propagateWeightAndMaxDepth(*(Node **)(pNVar3 + 8));
          }
        }
      }
    }
  }
  return;
}


