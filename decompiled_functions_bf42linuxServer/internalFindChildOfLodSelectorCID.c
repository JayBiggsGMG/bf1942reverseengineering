// Original: internalFindChildOfLodSelectorCID
// Cleaned: internalFindChildOfLodSelectorCID
// Address: 0x08194BC0


/* dice::ref2::world::internalFindChildOfLodSelectorCID(dice::ref2::world::ICompositeObject*,
   unsigned int, unsigned int, unsigned int) */

ICompositeObject *
dice::ref2::world::internalFindChildOfLodSelectorCID
          (ICompositeObject *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  undefined4 extraout_ECX;
  uint uVar4;
  uint uVar5;
  
  pIVar3 = (ICompositeObject *)0x0;
  if (param_1 != (ICompositeObject *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
    pIVar3 = (ICompositeObject *)0x0;
    if (uVar1 != param_4) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
      if ((uVar1 == param_2) &&
         (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))
                                    (param_1,IID_ILodObject,extraout_ECX,extraout_ECX),
         piVar2 != (int *)0x0)) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(piVar2);
        uVar1 = (**(code **)(*piVar2 + 0x18))(piVar2);
        if (uVar1 == param_3) {
          return param_1;
        }
      }
      uVar1 = param_2;
      uVar4 = param_3;
      uVar5 = param_4;
      pIVar3 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
      pIVar3 = (ICompositeObject *)internalFindChildOfLodSelectorCID(pIVar3,uVar1,uVar4,uVar5);
      if (pIVar3 == (ICompositeObject *)0x0) {
        uVar1 = internalFindChildOfLodSelectorCID
                          (*(ICompositeObject **)(param_1 + 0x54),param_2,param_3,param_4);
        pIVar3 = (ICompositeObject *)((uVar1 == 0) - 1 & uVar1);
      }
    }
  }
  return pIVar3;
}

