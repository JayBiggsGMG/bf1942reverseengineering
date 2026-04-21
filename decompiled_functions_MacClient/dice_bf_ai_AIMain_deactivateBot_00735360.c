/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::deactivateBot
 * Entry: 00735360
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::deactivateBot(int) */

undefined8 __thiscall dice::bf::ai::AIMain::deactivateBot(AIMain *this,int param_1)

{
  int iVar2;
  undefined8 uVar1;
  int *piVar3;
  
  iVar2 = BotManager::deactivateBotFromPlayerId(*(BotManager **)(this + 0xd0),param_1);
  if (iVar2 == -1) {
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)(this + 0xd0) + 0x18))();
    iVar2 = (**(code **)(*piVar3 + 0xd8))();
    if (*(int *)(this + iVar2 * 4 + 0xa0) != 0) {
      iVar2 = (**(code **)(*piVar3 + 0xd8))(piVar3);
      (**(code **)(**(int **)(this + iVar2 * 4 + 0xa0) + 0x18))
                (*(int **)(this + iVar2 * 4 + 0xa0),piVar3);
    }
    uVar1 = 1;
  }
  return uVar1;
}


