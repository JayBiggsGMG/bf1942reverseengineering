/*
 * Program: Battlefield 1942
 * Function: dice::meme::ObjectLink::copyObjectFullName
 * Entry: 0052c0ac
 * Naming: semantic
 */


/* dice::meme::ObjectLink::copyObjectFullName(dice::meme::Object*, char*, int) */

undefined8 dice::meme::ObjectLink::copyObjectFullName(Object *param_1,char *param_2,int param_3)

{
  char *pcVar2;
  undefined8 uVar1;
  
  if (*(char **)(param_1 + 8) == param_2) {
    pcVar2 = (char *)(**(code **)(*(int *)param_2 + 0x1c))(param_2);
    Memory::stringConcatenate((char *)param_3,pcVar2);
    uVar1 = 1;
  }
  else if (*(int **)(param_1 + 4) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x54))();
  }
  return uVar1;
}


