// Original: dumpFlags
// Cleaned: dumpFlags
// Address: 0x0814EB90


/* dice::bf::dumpFlags(dice::ref2::world::IPlayerObject*) */

void dice::bf::dumpFlags(IPlayerObject *param_1)

{
  IPlayerObject *pIVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  
  (**(code **)(*(int *)param_1 + 0x28))
            (param_1,ref2::world::IID_IResponsePhysics,ref2::world::IID_IResponsePhysics);
  piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x7c))(param_1);
  pIVar3 = (IPlayerObject *)0x0;
  if (piVar2 != (int *)0x0) {
    pIVar3 = (IPlayerObject *)
             (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,param_1,param_1);
  }
  while (pIVar1 = pIVar3, pIVar1 != (IPlayerObject *)0x0) {
    dumpFlags(pIVar1);
    piVar2 = *(int **)(pIVar1 + 0x54);
    pIVar3 = (IPlayerObject *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,pIVar1,pIVar1);
    }
  }
  return;
}

