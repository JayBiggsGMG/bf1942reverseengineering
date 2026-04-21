// Original: findSonarObject
// Cleaned: findSonarObject
// Address: 0x08328AA0


/* dice::ref2::world::findSonarObject(dice::ref2::world::IObject*) */

IObject * dice::ref2::world::findSonarObject(IObject *param_1)

{
  int *piVar1;
  IObject *pIVar2;
  int iVar3;
  IObject *pIVar4;
  
  piVar1 = (int *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
  }
  pIVar2 = (IObject *)(**(code **)(*piVar1 + 0x7c))(piVar1);
  while( true ) {
    if (pIVar2 == (IObject *)0x0) {
      return (IObject *)0x0;
    }
    iVar3 = (**(code **)(**(int **)(pIVar2 + 0x4c) + 0xc))(*(int **)(pIVar2 + 0x4c));
    if (iVar3 == CID_SonarObjectTemplate) break;
    pIVar4 = (IObject *)findSonarObject(pIVar2);
    if (pIVar4 != (IObject *)0x0) {
      return pIVar4;
    }
    pIVar2 = *(IObject **)(pIVar2 + 0x54);
  }
  return pIVar2;
}

