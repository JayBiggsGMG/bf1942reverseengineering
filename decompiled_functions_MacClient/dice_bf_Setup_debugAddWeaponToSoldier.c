/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::debugAddWeaponToSoldier
 * Entry: 005de6ac
 * Naming: semantic
 */


/* dice::bf::Setup::debugAddWeaponToSoldier(std::string const&) */

void dice::bf::Setup::debugAddWeaponToSoldier(string *param_1)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  ICompositeObject *pIVar4;
  undefined4 *puVar5;
  
  for (puVar5 = *(undefined4 **)(param_1 + 0x1ac);
      puVar5 != (undefined4 *)(*(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0x1b0) * 4);
      puVar5 = puVar5 + 1) {
    piVar1 = (int *)(**(code **)(*game + 0x24))(game,*puVar5);
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0x3c))(), iVar2 != 0)) {
      psVar3 = (string *)(**(code **)(*piVar1 + 0x3c))(piVar1);
      iVar2 = (**(code **)(**(int **)(psVar3 + 0x4c) + 0xc))();
      if (iVar2 != 0x9493) {
        if (psVar3 == (string *)0x0) {
          psVar3 = (string *)0x0;
        }
        else {
          pIVar4 = (ICompositeObject *)(**(code **)(*(int *)psVar3 + 0x74))(psVar3);
          psVar3 = (string *)
                   ref2::world::internalFindFirstChildOfCID(pIVar4,(uint)5.32984e-41,0xffffffff);
        }
      }
      if ((psVar3 != (string *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(psVar3 + 0x4c) + 0xc))(), iVar2 == 0x9493)) {
        ref2::world::BFSoldier::debugAddWeapon(psVar3);
      }
    }
  }
  return;
}


