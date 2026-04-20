/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::copyPath
 * Entry: 0052c12c
 * Naming: semantic
 */


/* dice::meme::ObjectLink::copyPath(dice::meme::NameLink*, char*, int) */

undefined8 dice::meme::ObjectLink::copyPath(NameLink *param_1,char *param_2,int param_3)

{
  char *pcVar2;
  undefined8 uVar1;
  
  if ((NameLink *)param_2 == param_1) {
    pcVar2 = (char *)(**(code **)(**(int **)(param_1 + 8) + 0x1c))();
    Memory::stringConcatenate((char *)param_3,pcVar2);
    uVar1 = 1;
  }
  else if (*(int **)(param_1 + 4) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x58))();
  }
  return uVar1;
}


