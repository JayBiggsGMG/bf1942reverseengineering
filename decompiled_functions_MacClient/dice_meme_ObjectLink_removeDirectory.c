/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::removeDirectory
 * Entry: 0052bdf0
 * Naming: semantic
 */


/* dice::meme::ObjectLink::removeDirectory(dice::meme::System&, dice::meme::NameLink*) */

undefined8 dice::meme::ObjectLink::removeDirectory(System *param_1,NameLink *param_2)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x38))(piVar1,param_2);
  }
  return uVar2;
}


