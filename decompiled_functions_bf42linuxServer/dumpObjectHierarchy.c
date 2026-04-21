// Original: dumpObjectHierarchy
// Cleaned: dumpObjectHierarchy
// Address: 0x0814EB10


/* dice::bf::dumpObjectHierarchy(dice::ref2::world::IPlayerObject*) */

void dice::bf::dumpObjectHierarchy(IPlayerObject *param_1)

{
  IPlayerObject *pIVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar5;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  pIVar3 = (IPlayerObject *)0x0;
  uVar5 = extraout_ECX;
  if (piVar2 != (int *)0x0) {
    pIVar3 = (IPlayerObject *)(**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,0,0);
    uVar5 = extraout_ECX_00;
  }
  while (pIVar1 = pIVar3, pIVar1 != (IPlayerObject *)0x0) {
    iVar4 = (**(code **)(*(int *)pIVar1 + 8))
                      (pIVar1,ref2::world::IID_IPlayerControlObject,uVar5,uVar5);
    uVar5 = extraout_ECX_01;
    if (iVar4 == 0) {
      dumpObjectHierarchy(pIVar1);
      uVar5 = extraout_ECX_03;
    }
    piVar2 = *(int **)(pIVar1 + 0x54);
    pIVar3 = (IPlayerObject *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,pIVar1,pIVar1);
      uVar5 = extraout_ECX_02;
    }
  }
  return;
}

