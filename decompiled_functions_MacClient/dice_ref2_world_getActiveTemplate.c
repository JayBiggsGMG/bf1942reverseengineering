/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getActiveTemplate
 * Entry: 001bcab4
 * Naming: semantic
 */


/* dice::ref2::world::getActiveTemplate(unsigned int) */

undefined8 dice::ref2::world::getActiveTemplate(uint param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*objectTemplateManager + 0x40))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x28))(piVar2,param_1);
  }
  return uVar1;
}


