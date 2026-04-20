// Original: validateBFEntryPoint
// Cleaned: validateBFEntryPoint
// Address: 0x08324600


/* dice::ref2::world::validateBFEntryPoint(dice::ref2::world::IObject*, dice::ref2::Pos3 const&,
   float, bool) */

IPlayerControlObject *
dice::ref2::world::validateBFEntryPoint(IObject *param_1,Pos3 *param_2,float param_3,bool param_4)

{
  char cVar1;
  int *piVar2;
  IPlayerControlObject *pIVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  
  piVar2 = (int *)0x0;
  if (param_1 != (IObject *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_ICompositeObject);
    in_ECX = extraout_ECX;
  }
  while (piVar2 != (int *)0x0) {
    pIVar3 = (IPlayerControlObject *)
             (**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,in_ECX,in_ECX);
    if (pIVar3 != (IPlayerControlObject *)0x0) goto LAB_08324673;
    piVar4 = (int *)piVar2[0x14];
    piVar2 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar4 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject);
      in_ECX = extraout_ECX_01;
    }
  }
  pIVar3 = (IPlayerControlObject *)0x0;
LAB_08324673:
  if ((pIVar3 != (IPlayerControlObject *)0x0) &&
     (cVar1 = (**(code **)(*(int *)pIVar3 + 0x14))(pIVar3), cVar1 == '\0')) {
    piVar2 = (int *)0x0;
    if (param_1 != (IObject *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))
                                (param_1,IID_ICompositeObject,extraout_ECX_02,extraout_ECX_02);
    }
    while (piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,0xc4a4,0xc4a4,piVar2);
      if (piVar4 != (int *)0x0) goto LAB_083246ef;
      piVar4 = (int *)piVar2[0x14];
      piVar2 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,0,0);
      }
    }
    piVar4 = (int *)0x0;
LAB_083246ef:
    if ((((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 200))(piVar4), cVar1 == '\0'))
        && (iVar5 = getEntryPoint(pIVar3), iVar5 != 0)) &&
       (iVar6 = (**(code **)(**(int **)(iVar5 + 0x4c) + 0xc))(*(int **)(iVar5 + 0x4c)),
       iVar6 == CID_EntryPointTemplate)) {
      if (param_4) {
        param_3 = *(float *)(*(int *)(iVar5 + 0x4c) + 0x138);
      }
      pfVar7 = (float *)(**(code **)(*(int *)param_1 + 0x38))(param_1);
      if ((pfVar7[2] - *(float *)(param_2 + 8)) * (pfVar7[2] - *(float *)(param_2 + 8)) +
          (*pfVar7 - *(float *)param_2) * (*pfVar7 - *(float *)param_2) +
          (pfVar7[1] - *(float *)(param_2 + 4)) * (pfVar7[1] - *(float *)(param_2 + 4)) <=
          param_3 * param_3) {
        return pIVar3;
      }
    }
  }
  return (IPlayerControlObject *)0x0;
}

