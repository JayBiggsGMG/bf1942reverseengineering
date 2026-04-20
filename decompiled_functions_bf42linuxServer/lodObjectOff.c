// Original: lodObjectOff
// Cleaned: lodObjectOff
// Address: 0x081B4D60


/* dice::ref2::world::lodObjectOff(dice::ref2::world::IObject*) */

void dice::ref2::world::lodObjectOff(IObject *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  ICompositeObject *pIVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar9;
  uint uVar10;
  
  piVar4 = (int *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
  }
  while (piVar5 = piVar4, piVar5 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar5 + 8))(piVar5,IID_IPlayerControlObject);
    if (piVar4 != (int *)0x0) goto LAB_081b4dcd;
    piVar1 = (int *)piVar5[0x14];
    piVar4 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar5,piVar5);
    }
  }
  piVar4 = (int *)0x0;
LAB_081b4dcd:
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0xc))(piVar4);
    uVar6 = 0;
    if ((piVar5 == (int *)0x0) ||
       ((cVar3 = (**(code **)(*piVar5 + 0x54))(piVar5), cVar3 == '\0' &&
        (uVar6 = (**(code **)(*piVar5 + 0x5c))(piVar5), (char)uVar6 == '\0')))) {
      piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,uVar6,uVar6);
      uVar2 = CID_PlayerControlObjectTemplate;
      uVar6 = extraout_ECX;
      do {
        piVar5 = (int *)0x0;
        if (piVar4 != (int *)0x0) {
          uVar9 = CID_LodObjectTemplate;
          uVar10 = uVar2;
          pIVar7 = (ICompositeObject *)
                   (**(code **)(*piVar4 + 0x7c))(piVar4,CID_LodObjectTemplate,uVar2,0);
          piVar5 = (int *)internalFindFirstChildOfCID(pIVar7,uVar9,uVar10);
          uVar6 = extraout_ECX_00;
        }
        piVar4 = piVar5;
        if (piVar4 == (int *)0x0) {
          return;
        }
        piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ILodObject,uVar6,uVar6);
        if (piVar5 == (int *)0x0) {
          return;
        }
        piVar5 = (int *)(**(code **)(*piVar5 + 0xc))(piVar5);
        iVar8 = (**(code **)(*piVar5 + 0x18))(piVar5);
        uVar6 = extraout_ECX_01;
      } while (iVar8 != CID_DistCompareLodSelector);
      (**(code **)(*piVar5 + 0x10))(piVar5,0,piVar4,piVar4);
    }
  }
  return;
}

