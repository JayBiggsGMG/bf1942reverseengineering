/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::internalFindChildOfLodSelectorCID
 * Entry: 007f98dc
 * Naming: semantic
 */


/* dice::ref2::world::internalFindChildOfLodSelectorCID(dice::ref2::world::ICompositeObject*,
   unsigned int, unsigned int, unsigned int) */

IObject * dice::ref2::world::internalFindChildOfLodSelectorCID
                    (ICompositeObject *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  IObject *pIVar3;
  IObject *pIVar4;
  ICompositeObject *pIVar5;
  IObject *pIVar6;
  
  if (param_1 == (ICompositeObject *)0x0) {
    return (IObject *)0x0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if (param_4 == uVar1) {
    return (IObject *)0x0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
  if ((param_2 == uVar1) &&
     (piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0xc4e0), piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
    uVar1 = (**(code **)(*piVar2 + 0x18))();
    if (param_3 == uVar1) {
      return (IObject *)param_1;
    }
  }
  pIVar3 = (IObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
  if (pIVar3 == (IObject *)0x0) {
    pIVar6 = (IObject *)0x0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))();
    if (param_4 == uVar1) {
      pIVar6 = (IObject *)0x0;
    }
    else {
      uVar1 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))();
      if ((param_2 == uVar1) &&
         (piVar2 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,0xc4e0), piVar2 != (int *)0x0)) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
        uVar1 = (**(code **)(*piVar2 + 0x18))();
        pIVar6 = pIVar3;
        if (param_3 == uVar1) goto LAB_007f9c98;
      }
      pIVar4 = (IObject *)(**(code **)(*(int *)pIVar3 + 0x74))(pIVar3);
      if (pIVar4 == (IObject *)0x0) {
        pIVar6 = (IObject *)0x0;
      }
      else {
        piVar2 = (int *)IObject::getTemplate(pIVar4);
        uVar1 = (**(code **)(*piVar2 + 0xc))();
        if (param_4 == uVar1) {
          pIVar6 = (IObject *)0x0;
        }
        else {
          piVar2 = (int *)IObject::getTemplate(pIVar4);
          uVar1 = (**(code **)(*piVar2 + 0xc))();
          if ((param_2 == uVar1) &&
             (piVar2 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,0xc4e0), piVar2 != (int *)0x0
             )) {
            piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
            uVar1 = (**(code **)(*piVar2 + 0x18))();
            pIVar6 = pIVar4;
            if (param_3 == uVar1) goto LAB_007f9b70;
          }
          pIVar5 = (ICompositeObject *)(**(code **)(*(int *)pIVar4 + 0x74))(pIVar4);
          pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
          if (pIVar6 == (IObject *)0x0) {
            pIVar5 = (ICompositeObject *)IObject::getSibling(pIVar4);
            pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
            if (pIVar6 == (IObject *)0x0) {
              pIVar6 = (IObject *)0x0;
            }
          }
        }
      }
LAB_007f9b70:
      if (pIVar6 == (IObject *)0x0) {
        pIVar3 = *(IObject **)(pIVar3 + 0x54);
        if (pIVar3 == (IObject *)0x0) {
          pIVar6 = (IObject *)0x0;
        }
        else {
          piVar2 = (int *)IObject::getTemplate(pIVar3);
          uVar1 = (**(code **)(*piVar2 + 0xc))();
          if (param_4 == uVar1) {
            pIVar6 = (IObject *)0x0;
          }
          else {
            piVar2 = (int *)IObject::getTemplate(pIVar3);
            uVar1 = (**(code **)(*piVar2 + 0xc))();
            if ((param_2 == uVar1) &&
               (piVar2 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,0xc4e0),
               piVar2 != (int *)0x0)) {
              piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
              uVar1 = (**(code **)(*piVar2 + 0x18))();
              pIVar6 = pIVar3;
              if (param_3 == uVar1) goto LAB_007f9c88;
            }
            pIVar5 = (ICompositeObject *)(**(code **)(*(int *)pIVar3 + 0x74))(pIVar3);
            pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
            if (pIVar6 == (IObject *)0x0) {
              pIVar5 = (ICompositeObject *)IObject::getSibling(pIVar3);
              pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
              if (pIVar6 == (IObject *)0x0) {
                pIVar6 = (IObject *)0x0;
              }
            }
          }
        }
LAB_007f9c88:
        if (pIVar6 == (IObject *)0x0) {
          pIVar6 = (IObject *)0x0;
        }
      }
    }
  }
LAB_007f9c98:
  if (pIVar6 != (IObject *)0x0) {
    return pIVar6;
  }
  pIVar3 = *(IObject **)(param_1 + 0x54);
  if (pIVar3 == (IObject *)0x0) {
    pIVar6 = (IObject *)0x0;
    goto LAB_007f9f84;
  }
  uVar1 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))();
  if (param_4 == uVar1) {
    pIVar6 = (IObject *)0x0;
    goto LAB_007f9f84;
  }
  uVar1 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))();
  if ((param_2 == uVar1) &&
     (piVar2 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,0xc4e0), piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
    uVar1 = (**(code **)(*piVar2 + 0x18))();
    pIVar6 = pIVar3;
    if (param_3 == uVar1) goto LAB_007f9f84;
  }
  pIVar4 = (IObject *)(**(code **)(*(int *)pIVar3 + 0x74))(pIVar3);
  if (pIVar4 == (IObject *)0x0) {
    pIVar6 = (IObject *)0x0;
  }
  else {
    piVar2 = (int *)IObject::getTemplate(pIVar4);
    uVar1 = (**(code **)(*piVar2 + 0xc))();
    if (param_4 == uVar1) {
      pIVar6 = (IObject *)0x0;
    }
    else {
      piVar2 = (int *)IObject::getTemplate(pIVar4);
      uVar1 = (**(code **)(*piVar2 + 0xc))();
      if ((param_2 == uVar1) &&
         (piVar2 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,0xc4e0), piVar2 != (int *)0x0)) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
        uVar1 = (**(code **)(*piVar2 + 0x18))();
        pIVar6 = pIVar4;
        if (param_3 == uVar1) goto LAB_007f9e5c;
      }
      pIVar5 = (ICompositeObject *)(**(code **)(*(int *)pIVar4 + 0x74))(pIVar4);
      pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
      if (pIVar6 == (IObject *)0x0) {
        pIVar5 = (ICompositeObject *)IObject::getSibling(pIVar4);
        pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
        if (pIVar6 == (IObject *)0x0) {
          pIVar6 = (IObject *)0x0;
        }
      }
    }
  }
LAB_007f9e5c:
  if (pIVar6 != (IObject *)0x0) goto LAB_007f9f84;
  pIVar3 = *(IObject **)(pIVar3 + 0x54);
  if (pIVar3 == (IObject *)0x0) {
    pIVar6 = (IObject *)0x0;
  }
  else {
    piVar2 = (int *)IObject::getTemplate(pIVar3);
    uVar1 = (**(code **)(*piVar2 + 0xc))();
    if (param_4 == uVar1) {
      pIVar6 = (IObject *)0x0;
    }
    else {
      piVar2 = (int *)IObject::getTemplate(pIVar3);
      uVar1 = (**(code **)(*piVar2 + 0xc))();
      if ((param_2 == uVar1) &&
         (piVar2 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,0xc4e0), piVar2 != (int *)0x0)) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))();
        uVar1 = (**(code **)(*piVar2 + 0x18))();
        pIVar6 = pIVar3;
        if (param_3 == uVar1) goto LAB_007f9f74;
      }
      pIVar5 = (ICompositeObject *)(**(code **)(*(int *)pIVar3 + 0x74))(pIVar3);
      pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
      if (pIVar6 == (IObject *)0x0) {
        pIVar5 = (ICompositeObject *)IObject::getSibling(pIVar3);
        pIVar6 = (IObject *)internalFindChildOfLodSelectorCID(pIVar5,param_2,param_3,param_4);
        if (pIVar6 == (IObject *)0x0) {
          pIVar6 = (IObject *)0x0;
        }
      }
    }
  }
LAB_007f9f74:
  if (pIVar6 == (IObject *)0x0) {
    pIVar6 = (IObject *)0x0;
  }
LAB_007f9f84:
  if (pIVar6 == (IObject *)0x0) {
    pIVar6 = (IObject *)0x0;
  }
  return pIVar6;
}


