// Original: insertNode
// Cleaned: insertNode
// Address: 0x081957B0


/* dice::ref2::world::BinTreeCuller::insertNode(dice::ref2::world::BinTreeCuller::Node*) */

void __regparm2 dice::ref2::world::BinTreeCuller::insertNode(Node *param_1)

{
  Node *pNVar1;
  int iVar2;
  BinTreeCuller *in_stack_00000004;
  Node *in_stack_00000008;
  
  pNVar1 = *(Node **)(in_stack_00000004 + 8);
  if (pNVar1 == (Node *)0x0) {
    *(Node **)(in_stack_00000004 + 8) = in_stack_00000008;
    *(undefined4 *)(in_stack_00000008 + 8) = 0;
  }
  else {
    if (*(int *)pNVar1 == 0) {
      iVar2 = (**(code **)(**(int **)(in_stack_00000004 + 0x230) + 0xc))
                        (*(int **)(in_stack_00000004 + 0x230),0x20);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(undefined4 *)(iVar2 + 0x18) = 0xbf800000;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      *(int *)(in_stack_00000004 + 8) = iVar2;
      *(undefined4 *)(iVar2 + 8) = 0;
      **(undefined4 **)(in_stack_00000004 + 8) = pNVar1;
      *(undefined4 *)(pNVar1 + 8) = *(undefined4 *)(in_stack_00000004 + 8);
      *(Node **)(*(int *)(in_stack_00000004 + 8) + 4) = in_stack_00000008;
      *(undefined4 *)(in_stack_00000008 + 8) = *(undefined4 *)(in_stack_00000004 + 8);
      updateNodePosAndRadius(in_stack_00000004,*(Node **)(in_stack_00000004 + 8));
      return;
    }
    insertNode(in_stack_00000004,pNVar1,in_stack_00000008);
  }
  return;
}

