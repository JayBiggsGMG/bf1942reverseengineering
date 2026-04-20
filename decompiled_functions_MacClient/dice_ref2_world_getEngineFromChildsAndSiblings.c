/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getEngineFromChildsAndSiblings
 * Entry: 00150ff0
 * Naming: semantic
 */


/* dice::ref2::world::getEngineFromChildsAndSiblings(dice::ref2::world::ICompositeObject*,
   dice::ref2::world::ICompositeObject*&) */

void dice::ref2::world::getEngineFromChildsAndSiblings
               (ICompositeObject *param_1,ICompositeObject **param_2)

{
  int iVar1;
  
  while( true ) {
    if (param_1 == (ICompositeObject *)0x0) {
      return;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if (iVar1 == 0x9476) break;
    getEngineFromChildsAndSiblings(*(ICompositeObject **)(param_1 + 0x54),param_2);
    if (*param_2 != (ICompositeObject *)0x0) {
      return;
    }
    param_1 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
  }
  *param_2 = param_1;
  return;
}


