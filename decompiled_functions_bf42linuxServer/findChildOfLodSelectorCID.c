// Original: findChildOfLodSelectorCID
// Cleaned: findChildOfLodSelectorCID
// Address: 0x08194B60


/* dice::ref2::world::findChildOfLodSelectorCID(dice::ref2::world::ICompositeObject*, unsigned int,
   unsigned int, unsigned int) */

uint dice::ref2::world::findChildOfLodSelectorCID
               (ICompositeObject *param_1,uint param_2,uint param_3,uint param_4)

{
  ICompositeObject *pIVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1 != (ICompositeObject *)0x0) {
    pIVar1 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
    piVar2 = (int *)internalFindChildOfLodSelectorCID(pIVar1,param_2,param_3,param_4);
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 8))(piVar2,IID_ILodObject,piVar2,piVar2);
      uVar3 = (uVar3 == 0) - 1 & uVar3;
    }
  }
  return uVar3;
}

