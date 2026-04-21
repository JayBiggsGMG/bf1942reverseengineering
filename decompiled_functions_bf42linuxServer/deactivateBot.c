// Original: deactivateBot
// Cleaned: deactivateBot
// Address: 0x0847F450


/* dice::bf::ai::AIMain::deactivateBot(int&, int) */

undefined4 __thiscall dice::bf::ai::AIMain::deactivateBot(AIMain *this,int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  
  iVar1 = BotManager::deactivateBot(*(BotManager **)(this + 200),param_2);
  if (iVar1 == -1) {
    *param_1 = -1;
    uVar3 = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(this + 200) + 0x18))
                              (*(undefined4 *)(this + 200),iVar1,iVar1,iVar1);
    if (*(int **)(this + param_2 * 4 + 0x98) != (int *)0x0) {
      (**(code **)(**(int **)(this + param_2 * 4 + 0x98) + 0x18))
                (*(undefined4 *)(this + param_2 * 4 + 0x98),piVar2,extraout_ECX,extraout_ECX);
    }
    iVar1 = (**(code **)(*piVar2 + 0xac))(piVar2);
    *param_1 = iVar1;
    uVar3 = 1;
  }
  return uVar3;
}

