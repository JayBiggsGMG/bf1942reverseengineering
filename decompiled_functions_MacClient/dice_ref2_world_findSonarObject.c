/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::findSonarObject
 * Entry: 0015e740
 * Naming: semantic
 */


/* dice::ref2::world::findSonarObject(dice::ref2::world::IObject*) */

IObject * dice::ref2::world::findSonarObject(IObject *param_1)

{
  int *piVar1;
  IObject *pIVar2;
  undefined *puVar3;
  IObject *pIVar4;
  
  if (param_1 == (IObject *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  pIVar2 = (IObject *)(**(code **)(*piVar1 + 0x74))();
  while( true ) {
    if (pIVar2 == (IObject *)0x0) {
      return (IObject *)0x0;
    }
    puVar3 = (undefined *)(**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))();
    if (puVar3 == &DAT_0000c4c9) break;
    pIVar4 = (IObject *)findSonarObject(pIVar2);
    if (pIVar4 != (IObject *)0x0) {
      return pIVar4;
    }
    pIVar2 = *(IObject **)(pIVar2 + 0x54);
  }
  return pIVar2;
}


