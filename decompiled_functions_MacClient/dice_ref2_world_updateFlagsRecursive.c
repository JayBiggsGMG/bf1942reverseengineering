/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::updateFlagsRecursive
 * Entry: 001bc0d8
 * Naming: semantic
 */


/* dice::ref2::world::updateFlagsRecursive(dice::ref2::world::IObject*, unsigned int, unsigned int)
    */

void dice::ref2::world::updateFlagsRecursive(IObject *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  IObject *pIVar2;
  
  (**(code **)(*(int *)param_1 + 0x24))();
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if (piVar1 != (int *)0x0) {
    for (pIVar2 = (IObject *)(**(code **)(*piVar1 + 0x74))(); pIVar2 != (IObject *)0x0;
        pIVar2 = *(IObject **)(pIVar2 + 0x54)) {
      updateFlagsRecursive(pIVar2,param_2,param_3);
    }
  }
  return;
}


