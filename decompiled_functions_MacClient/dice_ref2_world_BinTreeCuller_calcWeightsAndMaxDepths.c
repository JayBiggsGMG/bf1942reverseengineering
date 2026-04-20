/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::calcWeightsAndMaxDepths
 * Entry: 0019e910
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::calcWeightsAndMaxDepths(dice::ref2::world::BinTreeCuller::Node*)
    */

void __thiscall
dice::ref2::world::BinTreeCuller::calcWeightsAndMaxDepths(BinTreeCuller *this,Node *param_1)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  
  if (*(Node **)param_1 != (Node *)0x0) {
    calcWeightsAndMaxDepths(this,*(Node **)param_1);
    calcWeightsAndMaxDepths(this,*(Node **)(param_1 + 4));
    if (**(int **)(param_1 + 4) == 0) {
      sVar1 = 1;
    }
    else {
      sVar1 = *(short *)(*(int **)(param_1 + 4) + 7);
    }
    if (**(int **)param_1 == 0) {
      sVar2 = 1;
    }
    else {
      sVar2 = *(short *)(*(int **)param_1 + 7);
    }
    *(short *)(param_1 + 0x1c) = sVar2 + sVar1;
    if (**(int **)(param_1 + 4) == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = *(ushort *)((int)*(int **)(param_1 + 4) + 0x1e);
    }
    if (**(int **)param_1 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = *(ushort *)((int)*(int **)param_1 + 0x1e);
    }
    if (uVar4 < uVar3) {
      uVar4 = uVar3;
    }
    *(ushort *)(param_1 + 0x1e) = uVar4 + 1;
  }
  return;
}


