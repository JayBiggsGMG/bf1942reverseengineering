/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::NameNode,dice::meme::Object>
 * Entry: 008c2270
 * Naming: semantic
 */


/* dice::meme::NameNode* dice::meme::classCast<dice::meme::NameNode,
   dice::meme::Object>(dice::meme::Object*) */

NameNode * dice::meme::classCast<dice::meme::NameNode,dice::meme::Object>(Object *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Object *)0x0) {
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


