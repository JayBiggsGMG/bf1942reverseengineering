/*
 * Program: Battlefield 1942
 * Function: dice::meme::classCast<dice::meme::DynamicIndexPointer,dice::meme::Pointer>
 * Entry: 008bd870
 * Naming: semantic
 */


/* dice::meme::DynamicIndexPointer* dice::meme::classCast<dice::meme::DynamicIndexPointer,
   dice::meme::Pointer>(dice::meme::Pointer*) */

DynamicIndexPointer *
dice::meme::classCast<dice::meme::DynamicIndexPointer,dice::meme::Pointer>(Pointer *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != (Pointer *)0x0) {
    piVar1 = (int *)DynamicIndexPointer::absoluteClass();
    for (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1); piVar2 != (int *)0x0;
        piVar2 = (int *)(**(code **)(*piVar2 + 8))()) {
      if (piVar1 == piVar2) {
        return (DynamicIndexPointer *)param_1;
      }
    }
  }
  return (DynamicIndexPointer *)0x0;
}


