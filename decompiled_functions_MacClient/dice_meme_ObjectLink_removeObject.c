/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::removeObject
 * Entry: 0052bdb0
 * Naming: semantic
 */


/* dice::meme::ObjectLink::removeObject(dice::meme::System&, dice::meme::Object*) */

undefined8 dice::meme::ObjectLink::removeObject(System *param_1,Object *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x34))(piVar1,param_2);
  }
  return uVar2;
}


