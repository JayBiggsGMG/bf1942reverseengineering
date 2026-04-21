/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::debugShowFullSoldier
 * Entry: 005de54c
 * Naming: semantic
 */


/* dice::bf::Setup::debugShowFullSoldier(__bool8) */

void __thiscall dice::bf::Setup::debugShowFullSoldier(Setup *this,uint param_2)

{
  int *piVar1;
  int iVar2;
  BFSoldier *pBVar3;
  ICompositeObject *pIVar4;
  undefined4 *puVar5;
  
  for (puVar5 = *(undefined4 **)(this + 0x1ac);
      puVar5 != (undefined4 *)(*(int *)(this + 0x1ac) + *(int *)(this + 0x1b0) * 4);
      puVar5 = puVar5 + 1) {
    piVar1 = (int *)(**(code **)(*game + 0x24))(game,*puVar5);
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x3c))(), iVar2 != 0)) {
      pBVar3 = (BFSoldier *)(**(code **)(*piVar1 + 0x3c))(piVar1);
      iVar2 = (**(code **)(**(int **)(pBVar3 + 0x4c) + 0xc))();
      if (iVar2 != 0x9493) {
        if (pBVar3 == (BFSoldier *)0x0) {
          pBVar3 = (BFSoldier *)0x0;
        }
        else {
          pIVar4 = (ICompositeObject *)(**(code **)(*(int *)pBVar3 + 0x74))(pBVar3);
          pBVar3 = (BFSoldier *)
                   ref2::world::internalFindFirstChildOfCID(pIVar4,(uint)5.32984e-41,0xffffffff);
        }
      }
      if ((pBVar3 != (BFSoldier *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(pBVar3 + 0x4c) + 0xc))(), iVar2 == 0x9493)) {
        ref2::world::BFSoldier::setFirstPerson
                  (pBVar3,(ulonglong)(LZCOUNT(param_2 & 0xff) << 0x20) >> 0x25);
      }
    }
  }
  return;
}


