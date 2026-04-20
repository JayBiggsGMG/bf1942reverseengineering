/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::internalFindFirstChildOfCID
 * Entry: 008082fc
 * Naming: semantic
 */


/* dice::ref2::world::internalFindFirstChildOfCID(dice::ref2::world::ICompositeObject*, unsigned
   int, unsigned int) */

IObject * dice::ref2::world::internalFindFirstChildOfCID
                    (ICompositeObject *param_1,uint param_2,uint param_3)

{
  IObject *pIVar1;
  uint uVar3;
  IObject *pIVar4;
  ulonglong uVar2;
  int *piVar5;
  ICompositeObject *pIVar6;
  IObject *pIVar7;
  
  if (param_1 == (ICompositeObject *)0x0) {
    return (IObject *)0x0;
  }
  if ((*(uint *)(param_1 + 4) & 1) == 0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if (param_3 == uVar3) {
      return (IObject *)0x0;
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))();
    if (param_2 == uVar3) {
      return (IObject *)param_1;
    }
  }
  pIVar4 = *(IObject **)(param_1 + 0x54);
  if (pIVar4 == (IObject *)0x0) {
    pIVar7 = (IObject *)0x0;
  }
  else if ((*(uint *)(pIVar4 + 4) & 1) == 0) {
    uVar3 = (**(code **)(**(int **)(pIVar4 + 0x4c) + 0xc))();
    if (param_3 == uVar3) {
      pIVar7 = (IObject *)0x0;
    }
    else {
      uVar3 = (**(code **)(**(int **)(pIVar4 + 0x4c) + 0xc))();
      pIVar7 = pIVar4;
      if (param_2 != uVar3) goto LAB_008083dc;
    }
  }
  else {
LAB_008083dc:
    pIVar1 = *(IObject **)(pIVar4 + 0x54);
    if (pIVar1 == (IObject *)0x0) {
      pIVar7 = (IObject *)0x0;
    }
    else {
      uVar2 = IObject::getFlags(pIVar1);
      if ((uVar2 & 1) == 0) {
        piVar5 = (int *)IObject::getTemplate(pIVar1);
        uVar3 = (**(code **)(*piVar5 + 0xc))();
        if (param_3 == uVar3) {
          pIVar7 = (IObject *)0x0;
        }
        else {
          piVar5 = (int *)IObject::getTemplate(pIVar1);
          uVar3 = (**(code **)(*piVar5 + 0xc))();
          pIVar7 = pIVar1;
          if (param_2 != uVar3) goto LAB_0080844c;
        }
      }
      else {
LAB_0080844c:
        pIVar6 = (ICompositeObject *)IObject::getSibling(pIVar1);
        pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
        if (pIVar7 == (IObject *)0x0) {
          uVar2 = IObject::getFlags(pIVar1);
          if ((uVar2 & 1) == 0) {
            pIVar6 = (ICompositeObject *)(**(code **)(*(int *)pIVar1 + 0x74))(pIVar1);
            pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
            if (pIVar7 != (IObject *)0x0) goto LAB_008084b4;
          }
          pIVar7 = (IObject *)0x0;
        }
      }
    }
LAB_008084b4:
    if (pIVar7 == (IObject *)0x0) {
      if ((*(uint *)(pIVar4 + 4) & 1) == 0) {
        pIVar4 = (IObject *)(**(code **)(*(int *)pIVar4 + 0x74))(pIVar4);
        if (pIVar4 == (IObject *)0x0) {
          pIVar7 = (IObject *)0x0;
        }
        else {
          uVar2 = IObject::getFlags(pIVar4);
          if ((uVar2 & 1) == 0) {
            piVar5 = (int *)IObject::getTemplate(pIVar4);
            uVar3 = (**(code **)(*piVar5 + 0xc))();
            if (param_3 == uVar3) {
              pIVar7 = (IObject *)0x0;
            }
            else {
              piVar5 = (int *)IObject::getTemplate(pIVar4);
              uVar3 = (**(code **)(*piVar5 + 0xc))();
              pIVar7 = pIVar4;
              if (param_2 != uVar3) goto LAB_0080854c;
            }
          }
          else {
LAB_0080854c:
            pIVar6 = (ICompositeObject *)IObject::getSibling(pIVar4);
            pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
            if (pIVar7 == (IObject *)0x0) {
              uVar2 = IObject::getFlags(pIVar4);
              if ((uVar2 & 1) == 0) {
                pIVar6 = (ICompositeObject *)(**(code **)(*(int *)pIVar4 + 0x74))(pIVar4);
                pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
                if (pIVar7 != (IObject *)0x0) goto LAB_008085b4;
              }
              pIVar7 = (IObject *)0x0;
            }
          }
        }
LAB_008085b4:
        if (pIVar7 != (IObject *)0x0) goto LAB_008085c4;
      }
      pIVar7 = (IObject *)0x0;
    }
  }
LAB_008085c4:
  if (pIVar7 != (IObject *)0x0) {
    return pIVar7;
  }
  if ((*(uint *)(param_1 + 4) & 1) != 0) {
    return (IObject *)0x0;
  }
  pIVar4 = (IObject *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
  if (pIVar4 == (IObject *)0x0) {
    pIVar7 = (IObject *)0x0;
    goto LAB_0080883c;
  }
  if ((*(uint *)(pIVar4 + 4) & 1) == 0) {
    uVar3 = (**(code **)(**(int **)(pIVar4 + 0x4c) + 0xc))();
    if (param_3 == uVar3) {
      pIVar7 = (IObject *)0x0;
      goto LAB_0080883c;
    }
    uVar3 = (**(code **)(**(int **)(pIVar4 + 0x4c) + 0xc))();
    pIVar7 = pIVar4;
    if (param_2 == uVar3) goto LAB_0080883c;
  }
  pIVar1 = *(IObject **)(pIVar4 + 0x54);
  if (pIVar1 == (IObject *)0x0) {
    pIVar7 = (IObject *)0x0;
  }
  else {
    uVar2 = IObject::getFlags(pIVar1);
    if ((uVar2 & 1) == 0) {
      piVar5 = (int *)IObject::getTemplate(pIVar1);
      uVar3 = (**(code **)(*piVar5 + 0xc))();
      if (param_3 == uVar3) {
        pIVar7 = (IObject *)0x0;
      }
      else {
        piVar5 = (int *)IObject::getTemplate(pIVar1);
        uVar3 = (**(code **)(*piVar5 + 0xc))();
        pIVar7 = pIVar1;
        if (param_2 != uVar3) goto LAB_008086c4;
      }
    }
    else {
LAB_008086c4:
      pIVar6 = (ICompositeObject *)IObject::getSibling(pIVar1);
      pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
      if (pIVar7 == (IObject *)0x0) {
        uVar2 = IObject::getFlags(pIVar1);
        if ((uVar2 & 1) == 0) {
          pIVar6 = (ICompositeObject *)(**(code **)(*(int *)pIVar1 + 0x74))(pIVar1);
          pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
          if (pIVar7 != (IObject *)0x0) goto LAB_0080872c;
        }
        pIVar7 = (IObject *)0x0;
      }
    }
  }
LAB_0080872c:
  if (pIVar7 != (IObject *)0x0) goto LAB_0080883c;
  if ((*(uint *)(pIVar4 + 4) & 1) == 0) {
    pIVar4 = (IObject *)(**(code **)(*(int *)pIVar4 + 0x74))(pIVar4);
    if (pIVar4 == (IObject *)0x0) {
      pIVar7 = (IObject *)0x0;
    }
    else {
      uVar2 = IObject::getFlags(pIVar4);
      if ((uVar2 & 1) == 0) {
        piVar5 = (int *)IObject::getTemplate(pIVar4);
        uVar3 = (**(code **)(*piVar5 + 0xc))();
        if (param_3 == uVar3) {
          pIVar7 = (IObject *)0x0;
        }
        else {
          piVar5 = (int *)IObject::getTemplate(pIVar4);
          uVar3 = (**(code **)(*piVar5 + 0xc))();
          pIVar7 = pIVar4;
          if (param_2 != uVar3) goto LAB_008087c4;
        }
      }
      else {
LAB_008087c4:
        pIVar6 = (ICompositeObject *)IObject::getSibling(pIVar4);
        pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
        if (pIVar7 == (IObject *)0x0) {
          uVar2 = IObject::getFlags(pIVar4);
          if ((uVar2 & 1) == 0) {
            pIVar6 = (ICompositeObject *)(**(code **)(*(int *)pIVar4 + 0x74))(pIVar4);
            pIVar7 = (IObject *)internalFindFirstChildOfCID(pIVar6,param_2,param_3);
            if (pIVar7 != (IObject *)0x0) goto LAB_0080882c;
          }
          pIVar7 = (IObject *)0x0;
        }
      }
    }
LAB_0080882c:
    if (pIVar7 != (IObject *)0x0) goto LAB_0080883c;
  }
  pIVar7 = (IObject *)0x0;
LAB_0080883c:
  if (pIVar7 == (IObject *)0x0) {
    return (IObject *)0x0;
  }
  return pIVar7;
}


