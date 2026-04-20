/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::Data,dice::meme::Object>
 * Entry: 008b1528
 * Naming: semantic
 */


/* dice::meme::Data* dice::meme::classCast<dice::meme::Data,
   dice::meme::Object>(dice::meme::Object*) */

Data * dice::meme::classCast<dice::meme::Data,dice::meme::Object>(Object *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Object *)0x0) {
    piVar1 = (int *)Data::absoluteClass();
    for (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1); piVar2 != (int *)0x0;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))()) {
      if (piVar1 == piVar2) {
        return (Data *)param_1;
      }
    }
  }
  return (Data *)0x0;
}


