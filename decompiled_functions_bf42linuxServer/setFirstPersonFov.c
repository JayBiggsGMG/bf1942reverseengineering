// Original: setFirstPersonFov
// Cleaned: setFirstPersonFov
// Address: 0x082723A0


/* dice::ref2::world::setFirstPersonFov(dice::ref2::world::ICompositeObject*, float) */

void dice::ref2::world::setFirstPersonFov(ICompositeObject *param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  ICompositeObject *pIVar3;
  int iVar4;
  undefined4 extraout_ECX;
  float fVar5;
  
  for (; param_1 != (ICompositeObject *)0x0; param_1 = *(ICompositeObject **)(param_1 + 0x54)) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
    if ((iVar1 != CID_KitPartTemplate) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c)),
       iVar1 != CID_ActiveKitPartTemplate)) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
      if (iVar1 == CID_EffectBundleTemplate) {
        iVar4 = (**(code **)(*(int *)param_1 + 0x7c))(param_1);
        iVar1 = 0;
        if (iVar4 != 0) {
          do {
            *(float *)(iVar4 + 0x104) = param_2;
            iVar4 = *(int *)(iVar4 + 0x54);
          } while (iVar4 != 0);
          iVar1 = 0;
        }
      }
      piVar2 = *(int **)(param_1 + 0x5c);
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,geom::IID_IViewModifier,iVar1,iVar1);
        iVar1 = 0;
        if (piVar2 != (int *)0x0) {
          iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,param_2,extraout_ECX,extraout_ECX);
        }
      }
      fVar5 = param_2;
      pIVar3 = (ICompositeObject *)
               (**(code **)(*(int *)param_1 + 0x7c))(param_1,param_2,iVar1,iVar1);
      setFirstPersonFov(pIVar3,fVar5);
    }
  }
  return;
}

