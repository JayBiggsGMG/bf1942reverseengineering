// Original: propagateWeightAndMaxDepth
// Cleaned: propagateWeightAndMaxDepth
// Address: 0x08197490


/* dice::ref2::world::BinTreeCuller::Node::propagateWeightAndMaxDepth() */

void __thiscall dice::ref2::world::BinTreeCuller::Node::propagateWeightAndMaxDepth(Node *this)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  
  do {
    piVar1 = *(int **)this;
    if (piVar1 != (int *)0x0) {
      if (*piVar1 == 0) {
        sVar6 = 1;
      }
      else {
        sVar6 = (short)piVar1[7];
      }
      piVar2 = *(int **)(this + 4);
      if (*piVar2 == 0) {
        sVar3 = 1;
      }
      else {
        sVar3 = (short)piVar2[7];
      }
      *(short *)(this + 0x1c) = sVar3 + sVar6;
      if (*piVar1 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = *(ushort *)((int)piVar1 + 0x1e);
      }
      if (*piVar2 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = *(ushort *)((int)piVar2 + 0x1e);
      }
      if (uVar4 < uVar5) {
        uVar4 = uVar5;
      }
      *(ushort *)(this + 0x1e) = uVar4 + 1;
    }
    this = *(Node **)(this + 8);
  } while (this != (Node *)0x0);
  return;
}

