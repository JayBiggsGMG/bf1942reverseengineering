/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EntryPoint::enter
 * Entry: 00168514
 * Naming: semantic
 */


/* dice::ref2::world::EntryPoint::enter(dice::ref2::world::IPlayer*, int&) */

undefined8 dice::ref2::world::EntryPoint::enter(IPlayer *param_1,int *param_2)

{
  int *piVar1;
  char cVar3;
  undefined8 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x114);
  if ((piVar1 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2), cVar3 == '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


