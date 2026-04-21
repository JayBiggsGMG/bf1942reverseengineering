// Original: internalCollect
// Cleaned: internalCollect
// Address: 0x08324390


/* dice::ref2::world::internalCollect(dice::ref2::world::IPlayerControlObject*,
   dice::ref2::world::IObject*) */

void dice::ref2::world::internalCollect(IPlayerControlObject *param_1,IObject *param_2)

{
  int *piVar1;
  int iVar2;
  IObject *pIVar3;
  undefined4 extraout_ECX;
  
  iVar2 = (**(code **)(*(int *)param_2 + 8))(param_2,IID_IPlayerObject);
  if (iVar2 != 0) {
    piVar1 = *(int **)(param_2 + 0x4c);
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
    if (((iVar2 == CID_FireArmsTemplate) ||
        (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 == CID_HandFireArmsTemplate)) ||
       (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1), iVar2 == CID_FireArmsBundleTemplate)) {
      (**(code **)(*(int *)param_1 + 0x50))(param_1,param_2,piVar1,piVar1);
    }
    else {
      iVar2 = (**(code **)(*(int *)param_2 + 8))
                        (param_2,IID_IPlayerControlObject,extraout_ECX,extraout_ECX);
      if (iVar2 == 0) {
        for (pIVar3 = (IObject *)(**(code **)(*(int *)param_2 + 0x7c))(param_2);
            pIVar3 != (IObject *)0x0; pIVar3 = *(IObject **)(pIVar3 + 0x54)) {
          internalCollect(param_1,pIVar3);
        }
      }
    }
  }
  return;
}

