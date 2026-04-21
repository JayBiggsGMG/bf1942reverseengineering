// Original: togglePlayerEntryPoint
// Cleaned: togglePlayerEntryPoint
// Address: 0x08195100


/* dice::ref2::world::togglePlayerEntryPoint(dice::ref2::world::IPlayer*,
   dice::ref2::world::IEntryPointObject*, float) */

void dice::ref2::world::togglePlayerEntryPoint
               (IPlayer *param_1,IEntryPointObject *param_2,float param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  IEntryPointObject *pIVar4;
  int *piVar5;
  ICompositeObject *pIVar6;
  Pos3 *pPVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar8;
  int iVar9;
  
  iVar9 = *objectTemplateManager;
  uVar2 = (**(code **)(*(int *)param_1 + 0x44))(param_1);
  uVar2 = (**(code **)(*(int *)param_1 + 0x3c))
                    (param_1,IID_IEntryPointObject,IID_IEntryPointObject,uVar2);
  piVar3 = (int *)(**(code **)(iVar9 + 0x3c))(objectTemplateManager,uVar2);
  if (piVar3 == (int *)0x0) {
    pIVar4 = (IEntryPointObject *)0x0;
    uVar2 = extraout_ECX;
  }
  else {
    pIVar4 = (IEntryPointObject *)
             (**(code **)(*piVar3 + 8))(piVar3,IID_IEntryPointObject,iVar9,iVar9);
    uVar2 = extraout_ECX_00;
  }
  if (pIVar4 == param_2) {
    if ((param_2 == (IEntryPointObject *)0x0) ||
       (pIVar6 = (ICompositeObject *)
                 (**(code **)(*(int *)param_2 + 8))(param_2,IID_IPlayerObject,uVar2,uVar2),
       pIVar6 == (ICompositeObject *)0x0)) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar5 = (int *)getRootParent(pIVar6);
      piVar3 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,iVar9,iVar9);
      }
    }
    pPVar7 = (Pos3 *)(**(code **)(*piVar3 + 0x38))(piVar3);
    pIVar4 = (IEntryPointObject *)findEntryPoint(param_1,pPVar7,param_3);
    if ((pIVar4 != (IEntryPointObject *)0x0) && (pIVar4 != param_2)) {
      piVar3 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,IID_IPlayerObject,param_2,param_2);
      pIVar6 = (ICompositeObject *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,IID_IPlayerObject);
      if (pIVar6 == (ICompositeObject *)0x0) {
        uVar2 = 0;
      }
      else {
        piVar5 = (int *)getRootParent(pIVar6);
        uVar2 = 0;
        if (piVar5 != (int *)0x0) {
          uVar2 = (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,pIVar4,pIVar4);
        }
      }
      iVar9 = *(int *)param_1;
      cVar1 = (**(code **)(*piVar3 + 0xa0))(piVar3);
      (**(code **)(iVar9 + 0x40))(param_1,uVar2,(int)cVar1);
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,IID_IPlayerObject,iVar9,iVar9);
    piVar5 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,IID_IPlayerObject);
    if (piVar5 == (int *)0x0) {
      iVar9 = -1;
      uVar2 = extraout_ECX_01;
    }
    else {
      cVar1 = (**(code **)(*piVar5 + 0xa0))(piVar5);
      iVar9 = (int)cVar1;
      uVar2 = extraout_ECX_05;
    }
    pIVar6 = (ICompositeObject *)
             (**(code **)(*(int *)param_2 + 8))(param_2,IID_IPlayerObject,uVar2,uVar2);
    if (pIVar6 == (ICompositeObject *)0x0) {
      uVar8 = 0;
      uVar2 = extraout_ECX_02;
    }
    else {
      piVar5 = (int *)getRootParent(pIVar6);
      uVar8 = 0;
      uVar2 = extraout_ECX_03;
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerObject,0,0);
        uVar2 = extraout_ECX_04;
      }
    }
    (**(code **)(*(int *)param_1 + 0x40))(param_1,uVar8,iVar9,uVar2);
    piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
    iVar9 = *piVar5;
    uVar2 = (**(code **)(*piVar3 + 0x40))(piVar3);
    (**(code **)(iVar9 + 0x44))(piVar5,uVar2);
  }
  return;
}

