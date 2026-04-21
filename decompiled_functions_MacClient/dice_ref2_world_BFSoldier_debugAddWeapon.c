/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BFSoldier::debugAddWeapon
 * Entry: 000cdc50
 * Naming: semantic
 */


/* dice::ref2::world::BFSoldier::debugAddWeapon(std::string const&) */

void dice::ref2::world::BFSoldier::debugAddWeapon(string *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  longlong lVar5;
  
  piVar1 = (int *)(**(code **)(*objectTemplateManager + 0x1c))();
  if (piVar1 == (int *)0x0) {
    (**(code **)(*(int *)param_1 + 0xf0))(0x4014000000000000,param_1);
  }
  else {
    lVar5 = 1;
    iVar3 = 4;
    do {
      piVar2 = (int *)(**(code **)(*(int *)param_1 + 0x108))(param_1,lVar5);
      if (piVar2 != (int *)0x0) {
        if (piVar2[0x1a] != 0) {
          (**(code **)(*io::networkManager + 0x24))
                    (io::networkManager,*(undefined2 *)(piVar2[0x1a] + 4));
        }
        (**(code **)(*piVar2 + 0x10))(piVar2);
        *(undefined4 *)(*(int *)(param_1 + 0x3bc) + iVar3) = 0xffffffff;
      }
      lVar5 = lVar5 + 1;
      iVar3 = iVar3 + 4;
    } while ((int)lVar5 < 0xc);
    if (*(int *)(param_1 + 0x11c) != 0) {
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
    *(undefined4 *)(param_1 + 0x430) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c8) = 0xffffffff;
    iVar3 = getRootParent((ICompositeObject *)param_1);
    if (*(int **)(iVar3 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x58) + 0x30))();
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x2c))(piVar1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))();
      if (piVar1 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*(int *)param_1 + 0xfc))(param_1,piVar2,0xffffffffffffffff);
        if (piVar2 == (int *)0x0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c49c);
        }
        if (piVar2 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar2 + 0x2c))();
          (**(code **)(*(int *)param_1 + 0x118))(param_1,uVar4);
          (**(code **)(*piVar1 + 0x24))(piVar1,2,0);
          (**(code **)(*piVar1 + 0x24))(piVar1,0,1);
          if (piVar1[0x1a] != 0) {
            (**(code **)(*io::networkManager + 0x1c))();
          }
          iVar3 = getRootParent((ICompositeObject *)param_1);
          if (*(int **)(iVar3 + 0x58) != (int *)0x0) {
            (**(code **)(**(int **)(iVar3 + 0x58) + 0x30))();
          }
        }
      }
    }
  }
  return;
}


