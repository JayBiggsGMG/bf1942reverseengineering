// Original: printSpringStates
// Cleaned: printSpringStates
// Address: 0x0814EC20


/* dice::bf::printSpringStates(dice::ref2::world::IPlayerObject*) */

void dice::bf::printSpringStates(IPlayerObject *param_1)

{
  int iVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
  if ((iVar1 == ref2::world::CID_SpringTemplate) &&
     (*(PhysicsSpring **)(param_1 + 0x68) != (PhysicsSpring *)0x0)) {
    ref2::world::SpringNetworkable::printSpringInfo(*(PhysicsSpring **)(param_1 + 0x68));
  }
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  pIVar3 = (IPlayerObject *)0x0;
  uVar4 = extraout_ECX;
  if (piVar2 != (int *)0x0) {
    pIVar3 = (IPlayerObject *)(**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,0,0);
    uVar4 = extraout_ECX_00;
  }
  while (pIVar3 != (IPlayerObject *)0x0) {
    iVar1 = (**(code **)(*(int *)pIVar3 + 8))
                      (pIVar3,ref2::world::IID_IPlayerControlObject,uVar4,uVar4);
    uVar4 = extraout_ECX_01;
    if (iVar1 == 0) {
      printSpringStates(pIVar3);
      uVar4 = extraout_ECX_03;
    }
    piVar2 = *(int **)(pIVar3 + 0x54);
    pIVar3 = (IPlayerObject *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,0,0);
      uVar4 = extraout_ECX_02;
    }
  }
  return;
}

