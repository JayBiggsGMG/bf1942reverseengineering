/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfNewListBoxNode::scrollUp
 * Entry: 005fa2c4
 * Naming: semantic
 */


/* dice::meme::BfNewListBoxNode::scrollUp(dice::meme::System&) */

undefined8 dice::meme::BfNewListBoxNode::scrollUp(System *param_1)

{
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - 1U & ~((int)(*(int *)(param_1 + 8) - 1U) >> 0x1f)
  ;
  return 1;
}


