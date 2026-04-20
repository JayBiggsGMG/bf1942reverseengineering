// Original: getBotFromName
// Cleaned: getBotFromName
// Address: 0x084A0020


/* dice::bf::ai::BotManager::getBotFromName(std::string const&) const */

undefined4 __thiscall dice::bf::ai::BotManager::getBotFromName(BotManager *this,string *param_1)

{
  AIPlayer *this_00;
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  
  local_1c = *(undefined4 **)(this + 0x20);
  do {
    if (local_1c == *(undefined4 **)(this + 0x24)) {
      return 0;
    }
    this_00 = (AIPlayer *)(**(code **)(**(int **)*local_1c + 0xb4))(*(int **)*local_1c);
    piVar1 = (int *)AIPlayer::getName(this_00);
    local_14 = *(uint *)(*piVar1 + -0xc);
    local_18 = *(uint *)(*(byte **)param_1 + -0xc);
    puVar2 = &local_18;
    if (local_14 <= local_18) {
      puVar2 = &local_14;
    }
    uVar4 = *puVar2;
    bVar7 = false;
    bVar8 = true;
    pbVar5 = (byte *)*piVar1;
    pbVar6 = *(byte **)param_1;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      bVar7 = *pbVar5 < *pbVar6;
      bVar8 = *pbVar5 == *pbVar6;
      pbVar5 = pbVar5 + 1;
      pbVar6 = pbVar6 + 1;
    } while (bVar8);
    iVar3 = (int)(char)((!bVar7 && !bVar8) - bVar7);
    if (iVar3 == 0) {
      iVar3 = local_14 - local_18;
    }
    if (iVar3 == 0) {
      return *(undefined4 *)*local_1c;
    }
    local_1c = local_1c + 1;
  } while( true );
}

