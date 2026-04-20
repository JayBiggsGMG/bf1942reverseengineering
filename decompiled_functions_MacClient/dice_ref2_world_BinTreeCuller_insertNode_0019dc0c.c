/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::insertNode
 * Entry: 0019dc0c
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::insertNode(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall dice::ref2::world::BinTreeCuller::insertNode(BinTreeCuller *this,Node *param_1)

{
  Node *pNVar1;
  int iVar2;
  
  pNVar1 = *(Node **)(this + 8);
  if (pNVar1 == (Node *)0x0) {
    *(Node **)(this + 8) = param_1;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else if (*(int *)pNVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(this + 0x230) + 0xc))(*(int **)(this + 0x230),0x20);
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0xc) = 0.0;
      *(float *)(iVar2 + 0x10) = 0.0;
      *(float *)(iVar2 + 0x14) = 0.0;
      *(float *)(iVar2 + 0x18) = -1.0;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
    }
    *(int *)(this + 8) = iVar2;
    *(undefined4 *)(iVar2 + 8) = 0;
    **(undefined4 **)(this + 8) = pNVar1;
    *(undefined4 *)(pNVar1 + 8) = *(undefined4 *)(this + 8);
    *(Node **)(*(int *)(this + 8) + 4) = param_1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 8);
    updateNodePosAndRadius(this,*(Node **)(this + 8));
  }
  else {
    insertNode(this,pNVar1,param_1);
  }
  return;
}


