/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::deactivateBot
 * Entry: 00735298
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::deactivateBot(int&, int) */

undefined8 __thiscall dice::bf::ai::AIMain::deactivateBot(AIMain *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar3;
  undefined8 uVar2;
  int *piVar4;
  
  iVar3 = BotManager::deactivateBot(*(BotManager **)(this + 0xd0),param_2);
  if (iVar3 == -1) {
    *param_1 = -1;
    uVar2 = 0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)(this + 0xd0) + 0x18))();
    piVar1 = *(int **)(this + param_2 * 4 + 0xa0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(piVar1,piVar4);
    }
    iVar3 = (**(code **)(*piVar4 + 0xac))(piVar4);
    *param_1 = iVar3;
    uVar2 = 1;
  }
  return uVar2;
}


