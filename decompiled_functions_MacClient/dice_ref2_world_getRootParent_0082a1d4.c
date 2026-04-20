/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getRootParent
 * Entry: 0082a1d4
 * Naming: semantic
 */


/* dice::ref2::world::getRootParent(dice::ref2::world::IObject const*) */

IObject * dice::ref2::world::getRootParent(IObject *param_1)

{
  ICompositeObject *pIVar1;
  
  if (param_1 == (IObject *)0x0) {
    pIVar1 = (ICompositeObject *)0x0;
  }
  else {
    pIVar1 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  if (pIVar1 != (ICompositeObject *)0x0) {
    param_1 = (IObject *)getRootParent(pIVar1);
  }
  return param_1;
}


