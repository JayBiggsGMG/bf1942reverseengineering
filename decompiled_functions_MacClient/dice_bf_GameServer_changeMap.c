/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::changeMap
 * Entry: 003eed7c
 * Naming: semantic
 */


/* dice::bf::GameServer::changeMap(int) */

void __thiscall dice::bf::GameServer::changeMap(GameServer *this,int param_1)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  
  lVar5 = (longlong)param_1;
  iVar3 = Setup::getMapList(setup);
  puVar6 = *(undefined4 **)(iVar3 + 8);
  puVar4 = (uint *)Setup::getMapList(setup);
  if ((uint)param_1 < *puVar4) {
    if (param_1 < 0) {
      if (8 < -param_1) {
        bVar1 = false;
        if ((0 >= param_1) && (param_1 < 0x7fffffff)) {
          bVar1 = true;
        }
        if ((bVar1) && (uVar7 = (ulonglong)(-1 - lVar5 << 0x20) >> 0x23, param_1 < -8)) {
          do {
            lVar5 = lVar5 + 8;
            puVar6 = *(undefined4 **)**(undefined4 **)**(undefined4 **)**(undefined4 **)*puVar6;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
      lVar2 = -lVar5;
      if ((int)lVar5 < 0) {
        do {
          puVar6 = (undefined4 *)*puVar6;
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
      }
    }
    else if (0 < param_1) {
      if (((8 < param_1) && (-0x80000000 < param_1)) &&
         (uVar7 = (ulonglong)(lVar5 + -1 << 0x20) >> 0x23, 8 < param_1)) {
        do {
          lVar5 = lVar5 + -8;
          puVar6 = *(undefined4 **)
                    (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(puVar6[1] + 4) + 4) + 4)
                                               + 4) + 4) + 4) + 4);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      if (0 < (int)lVar5) {
        do {
          puVar6 = (undefined4 *)puVar6[1];
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
      }
    }
    Setup::setNextLevel(setup,(CampaignEntry *)(puVar6 + 2));
    Setup::runNextLevel();
  }
  return;
}


