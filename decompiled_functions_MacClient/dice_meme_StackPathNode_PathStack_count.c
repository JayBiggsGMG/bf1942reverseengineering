/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::PathStack::count
 * Entry: 0051d2c0
 * Naming: semantic
 */


/* dice::meme::StackPathNode::PathStack::count(dice::meme::StackPathNode::PathStack*) */

longlong dice::meme::StackPathNode::PathStack::count(PathStack *param_1)

{
  longlong lVar1;
  
  lVar1 = 0;
  for (; param_1 != (PathStack *)0x0; param_1 = *(PathStack **)(param_1 + 4)) {
    lVar1 = lVar1 + 1;
  }
  return lVar1;
}


