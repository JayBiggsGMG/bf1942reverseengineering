/*
 * Program: Battlefield 1942
 * Function: dice::bf::bfPlayersCallback
 * Entry: 0054507c
 * Naming: semantic
 */


/* dice::bf::bfPlayersCallback(void*, void*) */

void __thiscall dice::bf::bfPlayersCallback(bf *this,void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar5;
  byte *pbVar4;
  undefined1 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  string local_90;
  undefined1 auStack_8f [7];
  undefined1 *local_88;
  string local_84;
  undefined1 auStack_83 [7];
  undefined1 *local_7c;
  string local_78;
  undefined1 auStack_77 [7];
  undefined1 *local_70;
  string local_6c;
  undefined1 auStack_6b [7];
  undefined1 *local_64;
  string local_60;
  undefined1 auStack_5f [7];
  undefined1 *local_58;
  
  uVar7 = (ulonglong)*(uint *)(this + 8);
  if (game != 0) {
    iVar2 = (**(code **)(*ref2::world::playerManager + 0x2c))
                      (ref2::world::playerManager,param_1,param_2);
    lVar8 = 0;
    for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      piVar3 = (int *)getBFPlayer(*(IPlayer **)(iVar1 + 8));
      cVar5 = (**(code **)(*piVar3 + 0x5c))();
      if (cVar5 == '\0') {
        ref2::formatString((char *)&local_90,"%d",(ulonglong)(uint)piVar3[0x2d]);
        ref2::formatString((char *)&local_84,"%d",(ulonglong)(uint)piVar3[0x2c]);
        ref2::formatString((char *)&local_78,"%d",(ulonglong)(uint)piVar3[0x34]);
        ref2::formatString((char *)&local_6c,"%d",(ulonglong)(uint)piVar3[0x29]);
        ref2::formatString((char *)&local_60,"%d",(ulonglong)(uint)piVar3[0x23]);
        pbVar4 = (byte *)(**(code **)(*piVar3 + 0x1c))(piVar3);
        if (((ulonglong)*pbVar4 << 0x20) >> 0x27 == 0) {
          pbVar4 = pbVar4 + 1;
        }
        else {
          pbVar4 = *(byte **)(pbVar4 + 8);
        }
        matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),2,lVar8,"playername",pbVar4);
        puVar6 = local_88;
        if (((ulonglong)(byte)local_90 << 0x20) >> 0x27 == 0) {
          puVar6 = auStack_8f;
        }
        matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),2,lVar8,"kills",puVar6);
        puVar6 = local_7c;
        if (((ulonglong)(byte)local_84 << 0x20) >> 0x27 == 0) {
          puVar6 = auStack_83;
        }
        matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),2,lVar8,"deaths",puVar6);
        puVar6 = local_70;
        if (((ulonglong)(byte)local_78 << 0x20) >> 0x27 == 0) {
          puVar6 = auStack_77;
        }
        matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),2,lVar8,"score",puVar6);
        puVar6 = local_64;
        if (((ulonglong)(byte)local_6c << 0x20) >> 0x27 == 0) {
          puVar6 = auStack_6b;
        }
        matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),2,lVar8,"ping",puVar6);
        puVar6 = local_58;
        if (((ulonglong)(byte)local_60 << 0x20) >> 0x27 == 0) {
          puVar6 = auStack_5f;
        }
        matchmaking::ServerData::addData((ServerData *)(uVar7 + 0x3c),2,lVar8,"team",puVar6);
        lVar8 = lVar8 + 1;
        std::string::~string(&local_60);
        std::string::~string(&local_6c);
        std::string::~string(&local_78);
        std::string::~string(&local_84);
        std::string::~string(&local_90);
      }
    }
  }
  return;
}


