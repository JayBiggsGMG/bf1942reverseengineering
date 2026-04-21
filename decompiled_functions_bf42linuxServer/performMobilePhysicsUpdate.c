// Original: performMobilePhysicsUpdate
// Cleaned: performMobilePhysicsUpdate
// Address: 0x0814E4E0


/* dice::bf::performMobilePhysicsUpdate(float, dice::ref2::world::IPlayerObject*, bool) */

void dice::bf::performMobilePhysicsUpdate(float param_1,IPlayerObject *param_2,bool param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  IPlayerObject *pIVar5;
  int iVar6;
  bool bVar7;
  
  piVar1 = *(int **)(param_2 + 0x60);
  cVar3 = (**(code **)(*piVar1 + 0xe0))(piVar1);
  if (cVar3 != '\0') {
    piVar4 = (int *)(**(code **)(*(int *)param_2 + 0x7c))(param_2);
    pIVar5 = (IPlayerObject *)0x0;
    if (piVar4 != (int *)0x0) {
      pIVar5 = (IPlayerObject *)
               (**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IPlayerObject,param_2,param_2);
    }
    while (pIVar5 != (IPlayerObject *)0x0) {
      if ((*(uint *)(pIVar5 + 4) & 1) == 0) {
        bVar7 = false;
        if (param_3) {
LAB_0814e552:
          bVar7 = true;
        }
        else {
          iVar6 = (**(code **)(**(int **)(pIVar5 + 0x4c) + 0xc))(*(int **)(pIVar5 + 0x4c));
          if ((iVar6 == ref2::world::CID_PlayerControlObjectTemplate) ||
             (bVar2 = false, iVar6 == ref2::world::CID_BFSoldierTemplate)) {
            bVar2 = true;
          }
          if (!bVar2) goto LAB_0814e552;
        }
        if (bVar7) {
          performMobilePhysicsUpdate(param_1,pIVar5,param_3);
        }
      }
      piVar4 = *(int **)(pIVar5 + 0x54);
      pIVar5 = (IPlayerObject *)0x0;
      if (piVar4 != (int *)0x0) {
        pIVar5 = (IPlayerObject *)
                 (**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IPlayerObject,0,0);
      }
    }
    (**(code **)(*ref2::world::physicsNodeManager + 0x14))
              (ref2::world::physicsNodeManager,param_1,0,piVar1);
  }
  return;
}

