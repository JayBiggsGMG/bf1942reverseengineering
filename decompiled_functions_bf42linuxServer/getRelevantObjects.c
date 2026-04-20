// Original: getRelevantObjects
// Cleaned: getRelevantObjects
// Address: 0x0813E400


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::getRelevantObjects(dice::bf::ClientConnection*, dice::ref2::Mat4&, float)
    */

undefined4 __thiscall
dice::bf::GameServer::getRelevantObjects
          (GameServer *this,ClientConnection *param_1,Mat4 *param_2,float param_3)

{
  GhostManager *this_00;
  BFPlayer *pBVar1;
  longdouble lVar2;
  BFPlayer *pBVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  NetworkableDescriptor *pNVar7;
  ICompositeObject *pIVar8;
  int *piVar9;
  undefined4 *puVar10;
  longdouble lVar11;
  longdouble lVar12;
  longdouble lVar13;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  pBVar3 = (BFPlayer *)ClientConnection::getPlayer(param_1);
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  uVar4 = 0;
  if (pBVar3 != (BFPlayer *)0x0) {
    this_00 = *(GhostManager **)(param_1 + 0x24);
    iVar5 = (**(code **)(*(int *)pBVar3 + 0x3c))(pBVar3);
    if (iVar5 != 0) {
      pIVar8 = (ICompositeObject *)(**(code **)(*(int *)pBVar3 + 0x3c))(pBVar3);
      piVar9 = (int *)ref2::world::getRootParent(pIVar8);
      iVar5 = 0;
      if (piVar9 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar9 + 8))(piVar9,ref2::world::IID_IPlayerObject,this_00,this_00);
      }
      piVar9 = *(int **)(iVar5 + 0x60);
      if (piVar9 != (int *)0x0) {
        puVar10 = (undefined4 *)(**(code **)(*piVar9 + 0x38))(piVar9);
        local_2c = *puVar10;
        local_28 = puVar10[1];
        local_24 = puVar10[2];
      }
    }
    lVar11 = (longdouble)(**(code **)(**(int **)(pBVar3 + 100) + 0x18))(*(int **)(pBVar3 + 100));
    lVar2 = (longdouble)_DAT_086648e8;
    lVar12 = (longdouble)(**(code **)(**(int **)(pBVar3 + 100) + 0x3c))(*(int **)(pBVar3 + 100));
    puVar10 = *(undefined4 **)(this + 0x494);
    if (puVar10 != *(undefined4 **)(this + 0x498)) {
      do {
        pNVar7 = (NetworkableDescriptor *)*puVar10;
        lVar13 = (longdouble)
                 calculateObjectPriority
                           (this,pNVar7,(float)((longdouble)(float)(lVar11 * lVar2) / lVar12),pBVar3
                            ,param_2,(Vec3 *)&local_2c,param_3,param_3 * param_3);
        if ((longdouble)0 < lVar13) {
          GhostManager::ghostObject(this_00,pNVar7,(float)lVar13,false);
        }
        puVar10 = puVar10 + 1;
      } while (puVar10 != *(undefined4 **)(this + 0x498));
    }
    piVar6 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    piVar9 = *(int **)*piVar6;
    if (piVar9 != (int *)*piVar6) {
      do {
        pBVar1 = (BFPlayer *)piVar9[2];
        if (((pBVar1[0x79] != (BFPlayer)0x0) && (pBVar1 != pBVar3)) &&
           ((*(int *)(pBVar1 + 0x7c) == *(int *)(pBVar3 + 0x7c) || (pBVar1[0x13c] != (BFPlayer)0x0))
           )) {
          iVar5 = (**(code **)(*(int *)pBVar1 + 0x3c))(pBVar1);
          iVar5 = *(int *)(iVar5 + 0x68);
          if ((*(char *)(iVar5 + 0xc) != '\0') && (0.0 < *(float *)(iVar5 + 0x10))) {
            pNVar7 = (NetworkableDescriptor *)
                     (**(code **)(*ref2::io::networkManager + 0x2c))
                               (ref2::io::networkManager,*(undefined2 *)(iVar5 + 4),iVar5,iVar5);
            GhostManager::ghostObject(this_00,pNVar7,0.03,true);
          }
        }
        piVar9 = (int *)*piVar9;
      } while (piVar9 != (int *)*piVar6);
    }
    uVar4 = 1;
  }
  return uVar4;
}

