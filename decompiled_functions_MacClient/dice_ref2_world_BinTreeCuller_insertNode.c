/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::insertNode
 * Entry: 0019da88
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::insertNode(dice::ref2::world::BinTreeCuller::Node*,
   dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall
dice::ref2::world::BinTreeCuller::insertNode(BinTreeCuller *this,Node *param_1,Node *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  Node *pNVar10;
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 0) {
    pNVar10 = (Node *)(**(code **)(**(int **)(this + 0x230) + 0xc))(*(int **)(this + 0x230),0x20);
    if (pNVar10 != (Node *)0x0) {
      *(float *)(pNVar10 + 0xc) = 0.0;
      *(float *)(pNVar10 + 0x10) = 0.0;
      *(float *)(pNVar10 + 0x14) = 0.0;
      *(float *)(pNVar10 + 0x18) = -1.0;
      *(undefined4 *)(pNVar10 + 0x1c) = 0;
    }
    *(undefined4 *)(pNVar10 + 8) = *(undefined4 *)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 8);
    if ((Node *)*piVar2 == param_1) {
      *piVar2 = (int)pNVar10;
    }
    else {
      piVar2[1] = (int)pNVar10;
    }
    *(Node **)pNVar10 = param_1;
    *(Node **)(param_1 + 8) = pNVar10;
    *(Node **)(pNVar10 + 4) = param_2;
    *(Node **)(param_2 + 8) = pNVar10;
    *(float *)(pNVar10 + 0x18) = -1.0;
    updateNodePosAndRadius(this,pNVar10);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
    fVar4 = *(float *)(param_2 + 0x10) - *(float *)(iVar3 + 0x10);
    fVar5 = *(float *)(param_2 + 0x10) - *(float *)(iVar1 + 0x10);
    fVar6 = *(float *)(param_2 + 0xc) - *(float *)(iVar3 + 0xc);
    fVar7 = *(float *)(param_2 + 0xc) - *(float *)(iVar1 + 0xc);
    fVar8 = *(float *)(param_2 + 0x14) - *(float *)(iVar3 + 0x14);
    fVar9 = *(float *)(param_2 + 0x14) - *(float *)(iVar1 + 0x14);
    if (fVar8 * fVar8 + fVar6 * fVar6 + fVar4 * fVar4 <=
        fVar9 * fVar9 + fVar7 * fVar7 + fVar5 * fVar5) {
      param_1 = param_1 + 4;
    }
    insertNode(this,*(Node **)param_1,param_2);
  }
  return;
}


