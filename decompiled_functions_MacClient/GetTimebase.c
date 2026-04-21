/*
 * Program: Battlefield 1942
 * Function: GetTimebase
 * Entry: 0000abe0
 * Naming: semantic
 */


/* GetTimebase(void*) */

void GetTimebase(void *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  do {
    uVar2 = TBUr;
    uVar1 = TBLr;
    uVar3 = TBUr;
  } while ((int)uVar3 != (int)uVar2);
  *(int *)((int)param_1 + 4) = (int)uVar1;
  *(int *)param_1 = (int)uVar2;
  return;
}


