/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::NameNode,dice::meme::Node>
 * Entry: 008aea9c
 * Naming: semantic
 */


/* dice::meme::NameNode* dice::meme::classCast<dice::meme::NameNode,
   dice::meme::Node>(dice::meme::Node*) */

NameNode * dice::meme::classCast<dice::meme::NameNode,dice::meme::Node>(Node *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Node *)0x0) {
    piVar1 = (int *)NameNode::absoluteClass();
    for (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1); piVar2 != (int *)0x0;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))()) {
      if (piVar1 == piVar2) {
        return (NameNode *)param_1;
      }
    }
  }
  return (NameNode *)0x0;
}


