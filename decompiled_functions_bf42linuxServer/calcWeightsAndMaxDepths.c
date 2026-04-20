// Original: calcWeightsAndMaxDepths
// Cleaned: calcWeightsAndMaxDepths
// Address: 0x08195FB0


/* dice::ref2::world::BinTreeCuller::calcWeightsAndMaxDepths(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::calcWeightsAndMaxDepths(BinTreeCuller *this,Node *param_1)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  
  if (*(Node **)param_1 != (Node *)0x0) {
    calcWeightsAndMaxDepths(this,*(Node **)param_1);
    calcWeightsAndMaxDepths(this,*(Node **)(param_1 + 4));
    piVar1 = *(int **)param_1;
    if (*piVar1 == 0) {
      sVar6 = 1;
    }
    else {
      sVar6 = (short)piVar1[7];
    }
    piVar2 = *(int **)(param_1 + 4);
    if (*piVar2 == 0) {
      sVar3 = 1;
    }
    else {
      sVar3 = (short)piVar2[7];
    }
    *(short *)(param_1 + 0x1c) = sVar3 + sVar6;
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
    *(ushort *)(param_1 + 0x1e) = uVar4 + 1;
  }
  return;
}

