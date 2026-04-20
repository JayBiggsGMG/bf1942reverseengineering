/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::Node,dice::meme::Object>
 * Entry: 0087b400
 * Naming: semantic
 */


/* dice::meme::Node* dice::meme::classCast<dice::meme::Node,
   dice::meme::Object>(dice::meme::Object*) */

Node * dice::meme::classCast<dice::meme::Node,dice::meme::Object>(Object *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Object *)0x0) {
    piVar1 = (int *)Node::absoluteClass();
    for (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1); piVar2 != (int *)0x0;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))()) {
      if (piVar1 == piVar2) {
        return (Node *)param_1;
      }
    }
  }
  return (Node *)0x0;
}


