/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::collectWeapons
 * Entry: 0015a720
 * Naming: semantic
 */


/* dice::ref2::world::collectWeapons(dice::ref2::world::IPlayerControlObject*) */

void dice::ref2::world::collectWeapons(IPlayerControlObject *param_1)

{
  int *piVar1;
  IObject *pIVar2;
  
  (**(code **)(*(int *)param_1 + 0x4c))();
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  for (pIVar2 = (IObject *)(**(code **)(*piVar1 + 0x74))(); pIVar2 != (IObject *)0x0;
      pIVar2 = *(IObject **)(pIVar2 + 0x54)) {
    internalCollect(param_1,pIVar2);
  }
  return;
}


