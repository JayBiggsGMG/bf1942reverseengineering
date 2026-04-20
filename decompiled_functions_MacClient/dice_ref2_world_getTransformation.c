/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getTransformation
 * Entry: 007fadd4
 * Naming: semantic
 */


/* dice::ref2::world::getTransformation(dice::ref2::world::IObject*) */

void dice::ref2::world::getTransformation(IObject *param_1)

{
  int *piVar1;
  
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if ((piVar1 == (int *)0x0) || (piVar1[0x14] == 0)) {
    (**(code **)(*(int *)param_1 + 0x38))(param_1);
  }
  else {
    (**(code **)(*piVar1 + 0x6c))();
  }
  return;
}


