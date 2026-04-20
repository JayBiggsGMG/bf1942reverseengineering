/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::findChildOfLodSelectorCID
 * Entry: 007f973c
 * Naming: semantic
 */


/* dice::ref2::world::findChildOfLodSelectorCID(dice::ref2::world::ICompositeObject*, unsigned int,
   unsigned int, unsigned int) */

ulonglong dice::ref2::world::findChildOfLodSelectorCID
                    (ICompositeObject *param_1,uint param_2,uint param_3,uint param_4)

{
  IObject *this;
  int *piVar2;
  uint uVar3;
  ICompositeObject *pIVar4;
  IObject *pIVar5;
  ulonglong uVar1;
  
  if (param_1 == (ICompositeObject *)0x0) {
    return 0;
  }
  this = (IObject *)(**(code **)(*(int *)param_1 + 0x74))();
  if (this == (IObject *)0x0) {
    pIVar5 = (IObject *)0x0;
  }
  else {
    piVar2 = (int *)IObject::getTemplate(this);
    uVar3 = (**(code **)(*piVar2 + 0xc))();
    if (param_4 == uVar3) {
      pIVar5 = (IObject *)0x0;
    }
    else {
      piVar2 = (int *)IObject::getTemplate(this);
      uVar3 = (**(code **)(*piVar2 + 0xc))();
      if ((param_2 == uVar3) &&
         (piVar2 = (int *)(**(code **)(*(int *)this + 8))(this,0xc4e0), piVar2 != (int *)0x0)) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
        uVar3 = (**(code **)(*piVar2 + 0x18))();
        pIVar5 = this;
        if (param_3 == uVar3) goto LAB_007f9888;
      }
      pIVar4 = (ICompositeObject *)(**(code **)(*(int *)this + 0x74))(this);
      pIVar5 = (IObject *)internalFindChildOfLodSelectorCID(pIVar4,param_2,param_3,param_4);
      if (pIVar5 == (IObject *)0x0) {
        pIVar4 = (ICompositeObject *)IObject::getSibling(this);
        pIVar5 = (IObject *)internalFindChildOfLodSelectorCID(pIVar4,param_2,param_3,param_4);
        if (pIVar5 == (IObject *)0x0) {
          pIVar5 = (IObject *)0x0;
        }
      }
    }
  }
LAB_007f9888:
  if (pIVar5 == (IObject *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)pIVar5 + 8))(pIVar5,0xc4e0);
    if ((uVar1 & 0xffffffff) == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


