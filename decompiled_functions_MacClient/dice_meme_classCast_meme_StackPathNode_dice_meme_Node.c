/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::StackPathNode,dice::meme::Node>
 * Entry: 008aea14
 * Naming: semantic
 */


/* dice::meme::StackPathNode* dice::meme::classCast<dice::meme::StackPathNode,
   dice::meme::Node>(dice::meme::Node*) */

StackPathNode * dice::meme::classCast<dice::meme::StackPathNode,dice::meme::Node>(Node *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Node *)0x0) {
    piVar1 = (int *)StackPathNode::absoluteClass();
    for (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1); piVar2 != (int *)0x0;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))()) {
      if (piVar1 == piVar2) {
        return (StackPathNode *)param_1;
      }
    }
  }
  return (StackPathNode *)0x0;
}


