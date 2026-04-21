// Original: addFireCallback
// Cleaned: addFireCallback
// Address: 0x08297E70


/* dice::ref2::world::FireArmsBundle::addFireCallback(dice::ref2::world::FireArmsCallback*) */

void dice::ref2::world::FireArmsBundle::addFireCallback(FireArmsCallback *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  FireArmsCallback *pFVar4;
  
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  iVar3 = 0;
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject);
  }
  while (iVar1 = iVar3, iVar1 != 0) {
    pFVar4 = (FireArmsCallback *)
             (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(*(int **)(iVar1 + 0x4c));
    if (pFVar4 == CID_FireArmsTemplate) {
      FireArms::addFireCallback(pFVar4);
    }
    piVar2 = *(int **)(iVar1 + 0x54);
    iVar3 = 0;
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerObject,iVar1,iVar1);
    }
  }
  return;
}

