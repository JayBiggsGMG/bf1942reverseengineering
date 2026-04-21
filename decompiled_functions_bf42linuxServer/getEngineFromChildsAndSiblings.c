// Original: getEngineFromChildsAndSiblings
// Cleaned: getEngineFromChildsAndSiblings
// Address: 0x0831A8D0


/* dice::ref2::world::getEngineFromChildsAndSiblings(dice::ref2::world::ICompositeObject*,
   dice::ref2::world::ICompositeObject*&) */

void dice::ref2::world::getEngineFromChildsAndSiblings
               (ICompositeObject *param_1,ICompositeObject **param_2)

{
  int iVar1;
  ICompositeObject **ppIVar2;
  int iVar3;
  
  while( true ) {
    if (param_1 == (ICompositeObject *)0x0) {
      return;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
    if (iVar1 == CID_EngineTemplate) break;
    ppIVar2 = param_2;
    iVar3 = iVar1;
    getEngineFromChildsAndSiblings(*(ICompositeObject **)(param_1 + 0x54),param_2);
    if (*param_2 != (ICompositeObject *)0x0) {
      return;
    }
    param_1 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1,ppIVar2,iVar1,iVar3)
    ;
  }
  *param_2 = param_1;
  return;
}

