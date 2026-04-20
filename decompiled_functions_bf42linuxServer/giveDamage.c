// Original: giveDamage
// Cleaned: giveDamage
// Address: 0x08152350


/* dice::bf::GameServer::giveDamage(dice::ref2::world::IObject*, float, int, int, int,
   dice::ref2::Pos3, int, bool, bool) */

undefined1
dice::bf::GameServer::giveDamage
          (GameServer *param_1,IObject *param_2,float param_3,int param_4,int param_5,int param_6,
          undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
          undefined1 param_11,undefined1 param_12)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  IPlayer *pIVar5;
  uint uVar6;
  ICompositeObject *pIVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  longdouble lVar9;
  int iVar10;
  undefined1 local_2f;
  
  local_2f = 0;
  if (param_2 != (IObject *)0x0) {
    if (*(int *)(param_1 + 0x58) == 1) {
      iVar10 = ref2::world::IID_ICompositeObject;
      piVar4 = (int *)(**(code **)(*(int *)param_2 + 8))(param_2,ref2::world::IID_ICompositeObject);
      while (piVar2 = piVar4, piVar2 != (int *)0x0) {
        iVar10 = 0xc4a4;
        piVar4 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,0xc4a4,0xc4a4,piVar2);
        if (piVar4 != (int *)0x0) goto LAB_081523df;
        piVar1 = (int *)piVar2[0x14];
        piVar4 = (int *)0x0;
        if (piVar1 != (int *)0x0) {
          iVar10 = ref2::world::IID_ICompositeObject;
          piVar4 = (int *)(**(code **)(*piVar1 + 8))
                                    (piVar1,ref2::world::IID_ICompositeObject,piVar2,piVar2);
        }
      }
      piVar4 = (int *)0x0;
LAB_081523df:
      local_2f = 0;
      if (piVar4 != (int *)0x0) {
        local_2f = 0;
        if (param_4 == -1) {
          param_4 = (**(code **)(*piVar4 + 0x78))(piVar4);
          param_6 = (**(code **)(*piVar4 + 0x88))(piVar4);
        }
        else if ((*(char *)(setup + 0x324) != '\0') && (-1 < param_6)) {
          pIVar5 = (IPlayer *)
                   (**(code **)(*ref2::world::playerManager + 0x18))
                             (ref2::world::playerManager,param_4);
          uVar6 = getBFPlayer(pIVar5);
          if (uVar6 != 0) {
            iVar10 = ref2::world::IID_ICompositeObject;
            pIVar7 = (ICompositeObject *)
                     (**(code **)(*(int *)param_2 + 8))
                               (param_2,ref2::world::IID_ICompositeObject,extraout_ECX,extraout_ECX)
            ;
            piVar4 = (int *)ref2::world::getRootParent(pIVar7);
            if (piVar4 != (int *)0x0) {
              iVar10 = ref2::world::IID_ICompositeObject;
              piVar4 = (int *)(**(code **)(*piVar4 + 8))
                                        (piVar4,ref2::world::IID_ICompositeObject,piVar4,piVar4);
              uVar3 = extraout_ECX_00;
              while (piVar2 = piVar4, piVar2 != (int *)0x0) {
                iVar10 = ref2::world::IID_IPlayerControlObject;
                piVar4 = (int *)(**(code **)(*piVar2 + 8))
                                          (piVar2,ref2::world::IID_IPlayerControlObject,uVar3,uVar3)
                ;
                if (piVar4 != (int *)0x0) goto LAB_081524ae;
                piVar1 = (int *)piVar2[0x14];
                piVar4 = (int *)0x0;
                uVar3 = extraout_ECX_01;
                if (piVar1 != (int *)0x0) {
                  iVar10 = ref2::world::IID_ICompositeObject;
                  piVar4 = (int *)(**(code **)(*piVar1 + 8))
                                            (piVar1,ref2::world::IID_ICompositeObject,piVar2,piVar2)
                  ;
                  uVar3 = extraout_ECX_02;
                }
              }
              piVar4 = (int *)0x0;
LAB_081524ae:
              if (((piVar4 != (int *)0x0) && (uVar6 != 0)) &&
                 (iVar8 = (**(code **)(*piVar4 + 0x74))(piVar4), iVar8 != 0)) {
                (**(code **)(*(int *)param_1 + 0x3ec))(param_1,1,uVar6,piVar2);
                iVar10 = param_6;
                BFPlayer::addBulletsGivingDamage(uVar6);
                local_2f = 1;
              }
            }
          }
        }
        lVar9 = (longdouble)calcDamage(param_1,param_2,param_3,param_5,false);
        _giveDamage(param_1,param_2,(float)lVar9,param_4,param_5,param_6,param_7,param_8,param_9,
                    param_10,0,param_11,param_12,iVar10);
      }
    }
    else {
      local_2f = 0;
    }
  }
  return local_2f;
}

