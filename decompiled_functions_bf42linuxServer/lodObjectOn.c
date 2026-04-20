// Original: lodObjectOn
// Cleaned: lodObjectOn
// Address: 0x081B4C20


/* dice::ref2::world::lodObjectOn(dice::ref2::world::ICompositeObject*) */

void dice::ref2::world::lodObjectOn(ICompositeObject *param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  ICompositeObject *pIVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  
  piVar3 = (int *)0x0;
  if (param_1 != (ICompositeObject *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
  }
  while (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_IPlayerControlObject,piVar3,piVar3);
    if (piVar4 != (int *)0x0) goto LAB_081b4c8d;
    piVar4 = (int *)piVar3[0x14];
    piVar3 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject);
    }
  }
  piVar4 = (int *)0x0;
LAB_081b4c8d:
  if ((piVar4 != (int *)0x0) &&
     ((piVar3 = (int *)(**(code **)(*piVar4 + 0xc))(piVar4), uVar7 = extraout_ECX,
      piVar3 == (int *)0x0 ||
      ((cVar2 = (**(code **)(*piVar3 + 0x54))(piVar3), cVar2 == '\0' &&
       (cVar2 = (**(code **)(*piVar3 + 0x5c))(piVar3), uVar7 = extraout_ECX_00, cVar2 == '\0'))))))
  {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,uVar7,uVar7);
    uVar1 = CID_PlayerControlObjectTemplate;
    piVar3 = piVar4;
    do {
      piVar6 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        uVar8 = CID_LodObjectTemplate;
        uVar9 = uVar1;
        pIVar5 = (ICompositeObject *)
                 (**(code **)(*piVar3 + 0x7c))(piVar3,CID_LodObjectTemplate,uVar1,piVar4);
        piVar4 = (int *)internalFindFirstChildOfCID(pIVar5,uVar8,uVar9);
        piVar6 = piVar4;
      }
      piVar3 = piVar6;
      if (piVar3 == (int *)0x0) {
        return;
      }
      piVar4 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ILodObject,piVar4,piVar4);
      if (piVar4 == (int *)0x0) {
        return;
      }
      piVar6 = (int *)(**(code **)(*piVar4 + 0xc))(piVar4);
      piVar4 = (int *)(**(code **)(*piVar6 + 0x18))(piVar6);
    } while (piVar4 != CID_DistCompareLodSelector);
    (**(code **)(*piVar6 + 0x10))(piVar6,0x3f800000,piVar3,piVar3);
  }
  return;
}

