// Original: gameStatusPreGame
// Cleaned: gameStatusPreGame
// Address: 0x081579C0


/* dice::bf::GameServer::gameStatusPreGame(float) */

void __thiscall dice::bf::GameServer::gameStatusPreGame(GameServer *this,float param_1)

{
  int *piVar1;
  float fVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ushort uVar12;
  int aiStackY_74 [2];
  undefined1 auStack_5c [12];
  undefined4 local_50;
  int *local_40;
  undefined1 local_3c [16];
  int local_2c [7];
  
  if (this[0x465] != (GameServer)0x0) {
    gamaStatusFirstPreGame(this);
    this[0x465] = (GameServer)0x0;
  }
  piVar4 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  fVar2 = *(float *)(this + 0x1ac);
  *(float *)(this + 0x1ac) = fVar2 - param_1;
  if (fVar2 - param_1 < 0.0) {
    *(undefined4 *)(this + 0x1ac) = 0;
  }
  fVar2 = *(float *)(this + 0x1ac);
  uVar12 = (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 | (ushort)(fVar2 == 0.0) << 0xe;
  uVar5 = CONCAT22((short)((uint)piVar4 >> 0x10),uVar12) ^ 0x4000;
  if ((char)(uVar12 >> 8) == '@') {
    (**(code **)(*(int *)this + 0x78))(this,1,uVar5,uVar5);
  }
  puVar10 = auStack_5c;
  if (((this[100] != (GameServer)0x0) && (puVar10 = auStack_5c, this[0x468] != (GameServer)0x0)) &&
     (puVar11 = auStack_5c, puVar10 = auStack_5c, *(int *)(this + 0x18) < *(int *)(this + 0x1c))) {
    do {
      iVar6 = *ai::IAISettings::instance;
      *(int **)(puVar11 + -0x10) = ai::IAISettings::instance;
      pcVar3 = *(code **)(iVar6 + 8);
      *(undefined4 *)(puVar11 + -0x14) = 0x8157a8e;
      iVar7 = (*pcVar3)();
      iVar6 = *ai::IBotManager::instance;
      *(int **)(puVar11 + -0x10) = ai::IBotManager::instance;
      pcVar3 = *(code **)(iVar6 + 8);
      *(undefined4 *)(puVar11 + -0x14) = 0x8157a9d;
      iVar6 = (*pcVar3)();
      puVar10 = puVar11;
      if (iVar7 == iVar6) break;
      *(int *)(puVar11 + -4) = iVar6;
      iVar6 = *ref2::world::playerManager;
      *(undefined4 *)(puVar11 + -8) = *(undefined4 *)(this + 0x2c0);
      *(undefined4 *)(puVar11 + -0xc) = *(undefined4 *)(this + 700);
      *(int **)(puVar11 + -0x10) = ref2::world::playerManager;
      pcVar3 = *(code **)(iVar6 + 0x60);
      *(undefined4 *)(puVar11 + -0x14) = 0x8157abe;
      uVar8 = (*pcVar3)();
      iVar6 = *(int *)this;
      *(undefined4 *)(puVar11 + -8) = uVar8;
      *(GameServer **)(puVar11 + -0xc) = this;
      *(int **)(puVar11 + -0x10) = local_2c;
      pcVar3 = *(code **)(iVar6 + 0xf0);
      *(undefined4 *)(puVar11 + -0x14) = 0x8157ad1;
      (*pcVar3)();
      *(undefined4 *)(puVar11 + -0x10) = uVar8;
      *(undefined4 *)(puVar11 + -0x14) = ai::BotPlacementManager::m_instance;
      *(undefined4 *)(puVar11 + -0x18) = 0x8157adf;
      uVar9 = ai::BotPlacementManager::spawnBot
                        (*(BotPlacementManager **)(puVar11 + -0x14),*(int *)(puVar11 + -0x10));
      if ((char)uVar9 == '\0') {
        *(undefined4 *)(puVar11 + -8) = uVar9;
        iVar6 = *(int *)this;
        *(undefined4 *)(puVar11 + -0xc) = uVar8;
        *(int **)(puVar11 + -0x10) = local_2c;
        *(GameServer **)(puVar11 + -0x14) = this;
        pcVar3 = *(code **)(iVar6 + 0x13c);
        *(undefined4 *)(puVar11 + -0x18) = 0x8157b29;
        uVar9 = (*pcVar3)();
        iVar6 = *ref2::world::playerManager;
        *(undefined4 *)(puVar11 + -0x10) = uVar9;
        *(int **)(puVar11 + -0x14) = ref2::world::playerManager;
        pcVar3 = *(code **)(iVar6 + 0x18);
        *(undefined4 *)(puVar11 + -0x18) = 0x8157b38;
        local_50 = (*pcVar3)();
        iVar6 = *ai::IAIMain::instance;
        *(int **)(puVar11 + -8) = local_2c;
        *(undefined4 *)(puVar11 + -0xc) = uVar8;
        *(undefined4 *)(puVar11 + -0x10) = local_50;
        *(int **)(puVar11 + -0x14) = ai::IAIMain::instance;
        pcVar3 = *(code **)(iVar6 + 0x10);
        *(undefined4 *)(puVar11 + -0x18) = 0x8157b53;
        (*pcVar3)();
      }
      puVar10 = puVar11 + -4;
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        *(int *)(puVar11 + -8) = iVar6;
        *(int *)(puVar11 + -0xc) = iVar6;
        *(undefined1 **)(puVar11 + -0x10) = local_3c;
        *(int *)(puVar11 + -0x14) = local_2c[0] + -0xc;
        *(undefined4 *)(puVar11 + -0x18) = 0x8157b15;
        std::string::_Rep::_M_destroy(*(allocator **)(puVar11 + -0x14));
      }
      puVar11 = puVar11 + -4;
    } while (*(int *)(this + 0x18) < *(int *)(this + 0x1c));
  }
  local_40 = *(int **)*piVar4;
  if (local_40 != (int *)*piVar4) {
    do {
      *(int *)(puVar10 + -0x10) = local_40[2];
      *(undefined4 *)(puVar10 + -0x14) = 0x8157a5f;
      iVar6 = getBFPlayer(*(IPlayer **)(puVar10 + -0x10));
      *(undefined4 *)(iVar6 + 0x8c) = *(undefined4 *)(this + 0x1ac);
      local_40 = (int *)*local_40;
    } while (local_40 != (int *)*piVar4);
  }
  return;
}

