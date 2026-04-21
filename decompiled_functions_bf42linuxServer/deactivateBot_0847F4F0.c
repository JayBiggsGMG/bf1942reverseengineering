// Original: deactivateBot
// Cleaned: deactivateBot
// Address: 0x0847F4F0


/* dice::bf::ai::AIMain::deactivateBot(int) */

undefined4 __thiscall dice::bf::ai::AIMain::deactivateBot(AIMain *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  
  iVar1 = BotManager::deactivateBotFromPlayerId(*(BotManager **)(this + 200),param_1);
  uVar2 = 0;
  if (iVar1 != -1) {
    piVar3 = (int *)(**(code **)(**(int **)(this + 200) + 0x18))
                              (*(undefined4 *)(this + 200),iVar1,extraout_ECX,extraout_ECX);
    iVar1 = (**(code **)(*piVar3 + 0xd8))(piVar3);
    if (*(int *)(this + iVar1 * 4 + 0x98) != 0) {
      iVar1 = (**(code **)(*piVar3 + 0xd8))(piVar3);
      (**(code **)(**(int **)(this + iVar1 * 4 + 0x98) + 0x18))
                (*(int **)(this + iVar1 * 4 + 0x98),piVar3);
    }
    uVar2 = 1;
  }
  return uVar2;
}

