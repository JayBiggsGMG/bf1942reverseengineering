/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::handleChangingBot
 * Entry: 00623438
 * Naming: semantic
 */


/* dice::bf::ai::SAI::handleChangingBot(int) */

void __thiscall dice::bf::ai::SAI::handleChangingBot(SAI *this,int param_1)

{
  int *piVar1;
  BotInfo *pBVar2;
  uint *puVar3;
  longlong lVar4;
  AIStrategicObjectManager *pAVar7;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  AIStrategicObject *pAVar11;
  AIStrategicObject *pAVar12;
  int iStack0000001c;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  lVar4 = (longlong)(int)this;
  if (*(int *)(*(int *)(this + 0x54) + param_1 * 4) != 0) {
    iStack0000001c = param_1;
    std::__tree_deleter<int,std::less<int>,std::allocator<int>>::find<int>((int *)&local_20);
    if ((ulonglong)local_20 == (lVar4 + 0x4cU & 0xffffffff)) {
      pBVar2 = *(BotInfo **)(*(int *)(this + 0x54) + iStack0000001c * 4);
      iVar10 = *(int *)(pBVar2 + 4);
      if (iVar10 == -1) {
        if (*(int *)(pBVar2 + 0xc) != -1) {
          BotInfo::free(pBVar2,1,lVar4);
        }
      }
      else {
        pAVar7 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        uVar5 = AIStrategicObjectManager::getStrategicObject(pAVar7,iVar10);
        BotInfo::removeAssigned
                  (*(BotInfo **)(*(int *)(this + 0x54) + iStack0000001c * 4),uVar5,1,lVar4);
        BotInfo::free(*(BotInfo **)(*(int *)(this + 0x54) + iStack0000001c * 4),0,lVar4);
      }
    }
    uVar6 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x54) + iStack0000001c * 4) +
                        0xd0))();
    if (((uVar6 & 0xffff) == 0) ||
       (puVar3 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar6 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulonglong)*puVar3;
    }
    if (uVar6 != 0) {
      piVar1 = (int *)uVar6;
      if ((piVar1[4] & 8U) != 0) {
        if (uVar6 == 0xffffffffffffffdc) {
          iVar10 = 0;
        }
        else {
          iVar10 = piVar1[0xb];
        }
        pAVar7 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
        puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x1c))(uVar6);
        local_14 = puVar8[2];
        local_18 = puVar8[1];
        local_1c = *puVar8;
        if (uVar6 == 0xffffffffffffffdc) {
          iVar9 = 0;
        }
        else {
          iVar9 = piVar1[0xc];
        }
        piVar1 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
        iVar9 = (**(code **)(*piVar1 + 0x98))(piVar1,3);
        iVar9 = *(int *)(*(int *)(iVar9 + 8) + 0x10);
        if (iVar10 == 0) {
          iVar10 = -1;
        }
        else {
          piVar1 = *(int **)(*(int *)(iVar10 + 4) + 0x20);
          iVar10 = (**(code **)(*piVar1 + 0x98))(piVar1,2);
          iVar10 = *(int *)(*(int *)(iVar10 + 0x14) + 4);
        }
        pAVar11 = (AIStrategicObject *)
                  AIStrategicObjectManager::getClosestObject
                            (pAVar7,(Vec3 *)&local_1c,iVar9,iVar10,*(int *)(this + 0x1fc));
        iVar10 = *(int *)(*(int *)(*(int *)(this + 0x54) + iStack0000001c * 4) + 0xc);
        if (*(int *)(pAVar11 + 0xec) != iVar10) {
          pAVar12 = (AIStrategicObject *)AIStrategicObjectManager::getStrategicObject(pAVar7,iVar10)
          ;
          BotInfo::occupy(*(BotInfo **)(*(int *)(this + 0x54) + iStack0000001c * 4),pAVar12,pAVar11,
                          this);
        }
      }
    }
  }
  return;
}


