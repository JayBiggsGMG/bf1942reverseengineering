// Original: reSpawnPlayer
// Cleaned: reSpawnPlayer
// Address: 0x08153520


/* dice::bf::GameServer::reSpawnPlayer(dice::bf::BFPlayer*) */

undefined4 __thiscall dice::bf::GameServer::reSpawnPlayer(GameServer *this,BFPlayer *param_1)

{
  EventLogger *this_00;
  char cVar1;
  bool bVar2;
  int iVar3;
  BFSpawnGroup *this_01;
  int *piVar4;
  int *piVar5;
  BaseMatrix4 *pBVar6;
  undefined4 *puVar7;
  int *piVar8;
  GameServer *pGVar9;
  GameServer *extraout_ECX;
  Mat4 *extraout_EDX;
  undefined4 uVar10;
  string *psVar11;
  BFPlayer *pBVar12;
  GameServer *pGVar13;
  GameServer *pGVar14;
  GameServer *pGVar15;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  GameServer *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  allocator local_12c [16];
  string local_11c [16];
  undefined **local_10c [4];
  undefined1 local_fc;
  
  if (param_1 == (BFPlayer *)0x0) {
    return 0;
  }
  if (param_1[0x79] != (BFPlayer)0x0) {
    if (*(int *)(param_1 + 0x90) == 0) {
      return 0;
    }
    iVar3 = getBFSpawnPointManager();
    this_01 = (BFSpawnGroup *)BFSpawnPointManager::getSpawnGroup(iVar3);
    if (this_01 != (BFSpawnGroup *)0x0) {
      uVar10 = 0;
      cVar1 = BFSpawnGroup::getActive(SUB41(this_01,0));
      if (cVar1 != '\0') {
        if (*(int *)this_01 != *(int *)(param_1 + 0x7c)) {
          *(undefined4 *)(param_1 + 0x90) = 0;
          return 0;
        }
        bVar2 = (bool)(**(code **)(*(int *)param_1 + 0x5c))(param_1,uVar10);
        piVar4 = (int *)BFSpawnGroup::getSpawnPoint(this_01,bVar2);
        if (piVar4 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x90) = 0;
          return 0;
        }
        iVar3 = (**(code **)(*(int *)param_1 + 0x3c))(param_1);
        pGVar13 = (GameServer *)param_1;
        if (iVar3 != *(int *)(param_1 + 0x68)) {
          (**(code **)(*(int *)this + 0x70))(this,param_1,0,param_1);
          pGVar13 = this;
        }
        pBVar12 = ref2::world::IID_IObject;
        param_1[0x79] = (BFPlayer)0x0;
        pGVar9 = pGVar13;
        piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,pBVar12,pGVar13,pGVar13);
        pBVar6 = (BaseMatrix4 *)(**(code **)(*piVar5 + 0x40))(piVar5);
        ref2::getRotation<float>((ref2 *)&local_14c,pBVar6);
        local_15c = local_14c;
        local_158 = local_148;
        local_154 = local_144;
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x38))(piVar5);
        local_14c = *puVar7;
        local_148 = puVar7[1];
        local_144 = puVar7[2];
        piVar5 = (int *)(**(code **)(*(int *)param_1 + 0x3c))(param_1);
        (**(code **)(*piVar5 + 0x3c))(piVar5,&local_14c);
        piVar8 = (int *)(**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_ICompositeObject);
        if ((piVar8 == (int *)0x0) || (piVar8[0x14] == 0)) {
          puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x40))(piVar5);
        }
        else {
          puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x74))(piVar8);
        }
        pBVar6 = (BaseMatrix4 *)local_10c;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined4 *)pBVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          pBVar6 = pBVar6 + 4;
        }
        pBVar6 = ref2::setRotation<float>((BaseMatrix4 *)local_10c,(BaseVector3 *)&local_15c);
        pBVar12 = (BFPlayer *)local_10c;
        ref2::world::setTransformation((IObject *)pBVar6,extraout_EDX);
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0xc61c3c00;
        iVar3 = (**(code **)(*(int *)piVar5[0x13] + 0xc))((int *)piVar5[0x13],pBVar12);
        if (((iVar3 == ref2::world::CID_BFSoldierTemplate) &&
            (pBVar12 = ref2::world::IID_IObject, pGVar13 = extraout_ECX, pGVar9 = extraout_ECX,
            iVar3 = (**(code **)(*piVar4 + 8))
                              (piVar4,ref2::world::IID_IObject,extraout_ECX,extraout_ECX),
            iVar3 != 0)) && (pGVar15 = *(GameServer **)(iVar3 + 0x4c), pGVar15 != (GameServer *)0x0)
           ) {
          if (pGVar15[0x163] == (GameServer)0x0) {
            if ((pGVar15[0x161] != (GameServer)0x0) ||
               ((cVar1 = (**(code **)(*(int *)param_1 + 0x5c))(param_1), cVar1 != '\0' &&
                (pGVar15[0x162] != (GameServer)0x0)))) {
              pGVar13 = (GameServer *)0x1;
              pBVar12 = param_1;
              toggleEntryPoint(this,param_1,true);
              pGVar9 = pGVar15;
            }
          }
          else {
            piVar4 = (int *)piVar5[0x18];
            if (piVar4 != (int *)0x0) {
              local_13c = (GameServer *)0x0;
              local_134 = 0;
              local_138 = 0xc0400000;
              pGVar13 = (GameServer *)param_1;
              pGVar9 = (GameServer *)param_1;
              (**(code **)(*piVar4 + 0x40))(piVar4,&local_13c,param_1,param_1);
              pBVar12 = (BFPlayer *)0x1;
              ref2::world::BFSoldier::setIsParachuting(SUB41(piVar4,0));
            }
          }
        }
        local_10c[2] = (undefined **)0x0;
        local_10c[0] = &PTR_getType_086c7f88;
        local_10c[3] = (undefined **)0x7;
        psVar11 = (string *)local_10c;
        local_fc = (**(code **)(*(int *)param_1 + 0x48))(param_1,pBVar12,pGVar13,pGVar9);
        pGVar13 = (GameServer *)0x1;
        (**(code **)(*(int *)this + 0x210))(this,psVar11,1);
        this_00 = *(EventLogger **)(setup + 0x410);
        if (this_00 != (EventLogger *)0x0) {
          std::string::string((string *)&local_13c,"reSpawnEvent",local_12c);
          EventLogger::beginEvent(this_00,(string *)&local_13c,(IPlayer *)param_1);
          LOCK();
          pGVar13 = local_13c + -4;
          iVar3 = *(int *)pGVar13;
          *(int *)pGVar13 = *(int *)pGVar13 + -1;
          UNLOCK();
          pGVar9 = local_13c;
          if (iVar3 < 1) {
            pGVar9 = (GameServer *)std::string::_Rep::_M_destroy((allocator *)(local_13c + -0xc));
          }
          pGVar13 = *(GameServer **)(param_1 + 0x7c);
          std::string::string((string *)&local_13c,"team",local_12c);
          psVar11 = (string *)&local_13c;
          EventLogger::addEventParam(this_00,psVar11,(int)pGVar13);
          LOCK();
          pGVar15 = local_13c + -4;
          pGVar14 = *(GameServer **)pGVar15;
          *(int *)pGVar15 = *(int *)pGVar15 + -1;
          UNLOCK();
          if ((int)pGVar14 < 1) {
            psVar11 = local_11c;
            pGVar9 = pGVar14;
            std::string::_Rep::_M_destroy((allocator *)(local_13c + -0xc));
            pGVar13 = pGVar14;
          }
          EventLogger::endEvent(this_00);
        }
        param_1[0x79] = (BFPlayer)0x1;
        if ((this[100] != (GameServer)0x0) &&
           (cVar1 = (**(code **)(*(int *)param_1 + 0x5c))(param_1,psVar11,pGVar13,pGVar9),
           piVar4 = ai::IBotManager::instance, cVar1 != '\0')) {
          iVar3 = *ai::IBotManager::instance;
          uVar10 = (**(code **)(*(int *)param_1 + 0x48))(param_1);
          (**(code **)(iVar3 + 0x34))(piVar4,uVar10);
        }
        return 1;
      }
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return 0;
}

