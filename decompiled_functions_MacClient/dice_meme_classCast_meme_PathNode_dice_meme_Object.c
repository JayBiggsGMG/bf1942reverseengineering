/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::PathNode,dice::meme::Object>
 * Entry: 008c22f8
 * Naming: semantic
 */


/* dice::meme::PathNode* dice::meme::classCast<dice::meme::PathNode,
   dice::meme::Object>(dice::meme::Object*) */

PathNode * dice::meme::classCast<dice::meme::PathNode,dice::meme::Object>(Object *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Object *)0x0) {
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


