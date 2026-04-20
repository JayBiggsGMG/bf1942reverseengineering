/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::scrollDown
 * Entry: 005fa2e0
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::scrollDown(dice::meme::System&) */

undefined8 dice::meme::BfNewListBoxNode::scrollDown(System *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + 1;
  *(int *)(param_1 + 8) = iVar1;
  if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10) < iVar1) {
    iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 8) = iVar1;
  return 1;
}


