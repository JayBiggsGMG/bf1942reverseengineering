// Original: updateBot
// Cleaned: updateBot
// Address: 0x08473990


/* dice::bf::ai::AIConsole::updateBot(int) */

void __thiscall dice::bf::ai::AIConsole::updateBot(AIConsole *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = getActiveAIMain();
  if (iVar1 != 0) {
    iVar3 = iVar1;
    piVar2 = (int *)getBotFromId(this,param_1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))(piVar2,param_1,iVar1,iVar3);
    }
  }
  return;
}

