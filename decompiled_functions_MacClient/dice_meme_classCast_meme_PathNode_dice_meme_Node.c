/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::PathNode,dice::meme::Node>
 * Entry: 008aeb24
 * Naming: semantic
 */


/* dice::meme::PathNode* dice::meme::classCast<dice::meme::PathNode,
   dice::meme::Node>(dice::meme::Node*) */

PathNode * dice::meme::classCast<dice::meme::PathNode,dice::meme::Node>(Node *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Node *)0x0) {
    piVar1 = (int *)PathNode::absoluteClass();
    for (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1); piVar2 != (int *)0x0;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))()) {
      if (piVar1 == piVar2) {
        return (PathNode *)param_1;
      }
    }
  }
  return (PathNode *)0x0;
}


