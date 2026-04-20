// Original: collectWeapons
// Cleaned: collectWeapons
// Address: 0x08324460


/* dice::ref2::world::collectWeapons(dice::ref2::world::IPlayerControlObject*) */

void dice::ref2::world::collectWeapons(IPlayerControlObject *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  IObject *pIVar3;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x4c))(param_1);
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_IObject,uVar1,uVar1);
  for (pIVar3 = (IObject *)(**(code **)(*piVar2 + 0x7c))(piVar2); pIVar3 != (IObject *)0x0;
      pIVar3 = *(IObject **)(pIVar3 + 0x54)) {
    internalCollect(param_1,pIVar3);
  }
  return;
}

