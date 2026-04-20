/*
 * Program: Battlefield 1942
 * Function: dice::meme::StackPathNode::PathStack::insert
 * Entry: 0051d188
 * Naming: semantic
 */


/* dice::meme::StackPathNode::PathStack::insert(dice::meme::System&,
   dice::meme::StackPathNode::PathStack*&, dice::meme::NameNode*) */

System * dice::meme::StackPathNode::PathStack::insert
                   (System *param_1,PathStack **param_2,NameNode *param_3)

{
  if ((param_3 != (NameNode *)0x0) &&
     ((*param_2 == (PathStack *)0x0 || (param_3 != *(NameNode **)*param_2)))) {
    param_1 = operator_new(8);
    if (param_1 != (System *)0x0) {
      *(NameNode **)param_1 = param_3;
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(PathStack **)(param_1 + 4) = *param_2;
    *param_2 = (PathStack *)param_1;
  }
  return param_1;
}


