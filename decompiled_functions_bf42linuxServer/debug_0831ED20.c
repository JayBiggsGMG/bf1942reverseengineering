// Original: debug
// Cleaned: debug
// Address: 0x0831ED20


/* dice::ref2::world::debug(dice::ref2::world::ICompositeObject*) */

void dice::ref2::world::debug(ICompositeObject *param_1)

{
  int iVar1;
  ICompositeObject *pIVar2;
  
  if (*(ICompositeObject **)(param_1 + 0x54) != (ICompositeObject *)0x0) {
    debug(*(ICompositeObject **)(param_1 + 0x54));
  }
  iVar1 = (**(code **)(*(int *)param_1 + 0x7c))(param_1);
  if (iVar1 != 0) {
    pIVar2 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
    debug(pIVar2);
  }
  return;
}

