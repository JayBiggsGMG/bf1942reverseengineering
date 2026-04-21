// Original: setStatsGatheringEnabled
// Cleaned: setStatsGatheringEnabled
// Address: 0x0813A240


/* dice::bf::GameServer::setStatsGatheringEnabled(int, bool) */

void __thiscall
dice::bf::GameServer::setStatsGatheringEnabled(GameServer *this,int param_1,bool param_2)

{
  if (*(int **)(this + 0x18c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18c) + 0x80))(*(undefined4 *)(this + 0x18c),param_1,param_2);
  }
  return;
}

