// Original: disableGhosting
// Cleaned: disableGhosting
// Address: 0x0814E920


/* dice::bf::disableGhosting(dice::ref2::world::IPlayerObject*, bool) */

void dice::bf::disableGhosting(IPlayerObject *param_1,bool param_2)

{
  IPlayerObject *pIVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar5;
  undefined4 extraout_ECX_03;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x68) + 0xc) = 0;
  }
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  pIVar3 = (IPlayerObject *)0x0;
  uVar5 = extraout_ECX;
  if (piVar2 != (int *)0x0) {
    pIVar3 = (IPlayerObject *)(**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,0,0);
    uVar5 = extraout_ECX_00;
  }
  while (pIVar1 = pIVar3, pIVar1 != (IPlayerObject *)0x0) {
    if ((param_2) ||
       (iVar4 = (**(code **)(*(int *)pIVar1 + 8))
                          (pIVar1,ref2::world::IID_IPlayerControlObject,uVar5,uVar5),
       uVar5 = extraout_ECX_01, iVar4 == 0)) {
      disableGhosting(pIVar1,param_2);
      uVar5 = extraout_ECX_02;
    }
    piVar2 = *(int **)(pIVar1 + 0x54);
    pIVar3 = (IPlayerObject *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,pIVar1,pIVar1);
      uVar5 = extraout_ECX_03;
    }
  }
  return;
}

