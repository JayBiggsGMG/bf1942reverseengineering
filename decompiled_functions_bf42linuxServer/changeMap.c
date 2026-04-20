// Original: changeMap
// Cleaned: changeMap
// Address: 0x08150720


/* dice::bf::GameServer::changeMap(int) */

void __thiscall dice::bf::GameServer::changeMap(GameServer *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *local_154;
  
  puVar1 = (undefined4 *)Setup::getMapList(setup);
  local_154 = *(undefined4 **)*puVar1;
  piVar2 = (int *)Setup::getMapList(setup);
  uVar3 = 0;
  for (puVar1 = *(undefined4 **)*piVar2; puVar1 != (undefined4 *)*piVar2;
      puVar1 = (undefined4 *)*puVar1) {
    uVar3 = uVar3 + 1;
  }
  if ((uint)param_1 < uVar3) {
    if (param_1 < 1) {
      while (param_1 = param_1 + 1, param_1 != 1) {
        local_154 = (undefined4 *)local_154[1];
      }
    }
    else {
      while (param_1 = param_1 + -1, param_1 != -1) {
        local_154 = (undefined4 *)*local_154;
      }
    }
    Setup::setNextLevel(setup,(CampaignEntry *)(local_154 + 2));
    Setup::runNextLevel();
  }
  return;
}

