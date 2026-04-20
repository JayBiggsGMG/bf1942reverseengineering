// Original: performHandleUpdate
// Cleaned: performHandleUpdate
// Address: 0x0814E370


/* dice::bf::performHandleUpdate(float, dice::ref2::world::IPlayerObject*, unsigned int, bool) */

void dice::bf::performHandleUpdate(float param_1,IPlayerObject *param_2,uint param_3,bool param_4)

{
  bool bVar1;
  bool bVar2;
  IPlayerObject *pIVar3;
  int *piVar4;
  IPlayerObject *pIVar5;
  int iVar6;
  undefined4 extraout_ECX;
  
  if (((byte)param_2[5] & 0x10) != 0) {
    (**(code **)(*(int *)param_2 + 0x54))(param_2,param_1,param_3);
    iVar6 = (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(int **)(param_2 + 0x4c));
    if ((((iVar6 == ref2::world::CID_PlayerControlObjectTemplate) &&
         (piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))
                                    (param_2,ref2::world::IID_IPlayerControlObject,extraout_ECX,
                                     extraout_ECX), piVar4 != (int *)0x0)) &&
        (piVar4 = (int *)(**(code **)(*piVar4 + 0x10))(piVar4), piVar4 != (int *)0x0)) &&
       (iVar6 = (**(code **)(*(int *)piVar4[0x13] + 0xc))((int *)piVar4[0x13]),
       iVar6 == ref2::world::CID_BFSoldierTemplate)) {
      (**(code **)(*piVar4 + 0x54))(piVar4,param_1,param_3,iVar6);
    }
  }
  piVar4 = (int *)(**(code **)(*(int *)param_2 + 0x7c))(param_2);
  pIVar5 = (IPlayerObject *)0x0;
  if (piVar4 != (int *)0x0) {
    pIVar5 = (IPlayerObject *)
             (**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IPlayerObject,param_2,param_2);
  }
  do {
    pIVar3 = pIVar5;
    if (pIVar3 == (IPlayerObject *)0x0) {
      return;
    }
    if ((*(uint *)(pIVar3 + 4) & 1) == 0) {
      bVar1 = false;
      if (param_4) {
LAB_0814e3c8:
        bVar1 = true;
      }
      else {
        iVar6 = (**(code **)(**(int **)(pIVar3 + 0x4c) + 0xc))(*(int **)(pIVar3 + 0x4c));
        if ((iVar6 == ref2::world::CID_PlayerControlObjectTemplate) ||
           (bVar2 = false, iVar6 == ref2::world::CID_BFSoldierTemplate)) {
          bVar2 = true;
        }
        if (!bVar2) goto LAB_0814e3c8;
      }
      if (bVar1) {
        performHandleUpdate(param_1,pIVar3,param_3,param_4);
      }
    }
    piVar4 = *(int **)(pIVar3 + 0x54);
    pIVar5 = (IPlayerObject *)0x0;
    if (piVar4 != (int *)0x0) {
      pIVar5 = (IPlayerObject *)
               (**(code **)(*piVar4 + 8))(piVar4,ref2::world::IID_IPlayerObject,pIVar3,pIVar3);
    }
  } while( true );
}

