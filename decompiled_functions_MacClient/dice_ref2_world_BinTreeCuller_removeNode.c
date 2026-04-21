/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BinTreeCuller::removeNode
 * Entry: 0019ddf0
 * Naming: semantic
 */


/* dice::ref2::world::BinTreeCuller::removeNode(dice::ref2::world::BinTreeCuller::Node*) */

void __thiscall dice::ref2::world::BinTreeCuller::removeNode(BinTreeCuller *this,Node *param_1)

{
  int *piVar1;
  Node *pNVar2;
  Node *pNVar3;
  
  if (param_1 == *(Node **)(this + 8)) {
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 8);
    pNVar3 = (Node *)*piVar1;
    pNVar2 = (Node *)piVar1[2];
    if (pNVar3 == param_1) {
      pNVar3 = (Node *)piVar1[1];
    }
    if (pNVar2 == (Node *)0x0) {
      *(Node **)(this + 8) = pNVar3;
      *(undefined4 *)(pNVar3 + 8) = 0;
    }
    else {
      if (*(int **)pNVar2 == piVar1) {
        *(Node **)pNVar2 = pNVar3;
      }
      else {
        *(Node **)(pNVar2 + 4) = pNVar3;
      }
      *(Node **)(pNVar3 + 8) = pNVar2;
      updateNodePosAndRadius(this,pNVar2);
    }
    (**(code **)(**(int **)(this + 0x230) + 0x10))(*(int **)(this + 0x230),piVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


