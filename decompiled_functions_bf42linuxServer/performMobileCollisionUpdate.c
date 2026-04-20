// Original: performMobileCollisionUpdate
// Cleaned: performMobileCollisionUpdate
// Address: 0x0814E5F0


/* dice::bf::performMobileCollisionUpdate(float, dice::ref2::world::IPlayerObject*, bool) */

void dice::bf::performMobileCollisionUpdate(float param_1,IPlayerObject *param_2,bool param_3)

{
  bool bVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  int iVar4;
  bool bVar5;
  
  if ((*(int *)(param_2 + 100) != 0) && (((byte)param_2[5] & 2) != 0)) {
    (**(code **)(*ref2::world::responsePhysicsManager + 0x14))
              (ref2::world::responsePhysicsManager,param_1,param_2,*(int *)(param_2 + 100));
  }
  piVar2 = (int *)(**(code **)(*(int *)param_2 + 0x7c))(param_2);
  pIVar3 = (IPlayerObject *)0x0;
  if (piVar2 != (int *)0x0) {
    pIVar3 = (IPlayerObject *)
             (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,param_2,param_2);
  }
  do {
    if (pIVar3 == (IPlayerObject *)0x0) {
      return;
    }
    if ((*(uint *)(pIVar3 + 4) & 1) == 0) {
      bVar5 = false;
      if (param_3) {
LAB_0814e652:
        bVar5 = true;
      }
      else {
        iVar4 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))(*(int **)(pIVar3 + 0x4c));
        if ((iVar4 == ref2::world::CID_PlayerControlObjectTemplate) ||
           (bVar1 = false, iVar4 == ref2::world::CID_BFSoldierTemplate)) {
          bVar1 = true;
        }
        if (!bVar1) goto LAB_0814e652;
      }
      if (bVar5) {
        performMobileCollisionUpdate(param_1,pIVar3,param_3);
      }
    }
    piVar2 = *(int **)(pIVar3 + 0x54);
    pIVar3 = (IPlayerObject *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,0,0);
    }
  } while( true );
}

