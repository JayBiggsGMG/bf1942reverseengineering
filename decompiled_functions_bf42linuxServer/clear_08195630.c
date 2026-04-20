// Original: clear
// Cleaned: clear
// Address: 0x08195630


/* dice::ref2::world::BinTreeCuller::clear(dice::ref2::world::BinTreeCuller::Node*) */

void __regparm3 dice::ref2::world::BinTreeCuller::clear(Node *param_1)

{
  Node *in_stack_00000004;
  undefined4 *in_stack_00000008;
  Node *pNVar1;
  
  if ((Node *)*in_stack_00000008 != (Node *)0x0) {
    pNVar1 = in_stack_00000004;
    clear((Node *)*in_stack_00000008);
    clear(pNVar1);
  }
  (**(code **)(**(int **)(in_stack_00000004 + 0x230) + 0x10))(*(int **)(in_stack_00000004 + 0x230));
  return;
}

