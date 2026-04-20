/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::getRoot
 * Entry: 001e3e68
 * Naming: semantic
 */


/* dice::ref2::tool::getRoot(dice::ref2::world::ICompositeObject*) */

ICompositeObject * dice::ref2::tool::getRoot(ICompositeObject *param_1)

{
  int *piVar1;
  ICompositeObject *pIVar2;
  ICompositeObject *pIVar3;
  
  pIVar3 = (ICompositeObject *)0x0;
  if (param_1 == (ICompositeObject *)0x0) {
    param_1 = (ICompositeObject *)0x0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 == (int *)0x0) {
      pIVar2 = (ICompositeObject *)0x0;
    }
    else {
      pIVar2 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
    while (pIVar2 != (ICompositeObject *)0x0) {
      piVar1 = *(int **)(pIVar2 + 0x50);
      pIVar3 = pIVar2;
      if (piVar1 == (int *)0x0) {
        pIVar2 = (ICompositeObject *)0x0;
      }
      else {
        pIVar2 = (ICompositeObject *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
    }
    if (pIVar3 != (ICompositeObject *)0x0) {
      param_1 = pIVar3;
    }
  }
  return param_1;
}


