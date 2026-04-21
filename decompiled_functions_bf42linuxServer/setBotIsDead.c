// Original: setBotIsDead
// Cleaned: setBotIsDead
// Address: 0x084A3330


/* dice::bf::ai::BotManager::setBotIsDead(int) */

void __thiscall dice::bf::ai::BotManager::setBotIsDead(BotManager *this,int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar3 = (int *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x15c))(piVar3,1);
    cVar2 = (**(code **)(**(int **)(this + 0x48) + 0x2c))(*(int **)(this + 0x48));
    if (cVar2 != '\0') {
      iVar1 = **(int **)(this + 0x48);
      uVar4 = (**(code **)(*piVar3 + 0xd8))(piVar3);
      piVar5 = (int *)(**(code **)(iVar1 + 0x30))(*(undefined4 *)(this + 0x48),uVar4);
      iVar1 = *piVar5;
      uVar4 = (**(code **)(*piVar3 + 0xe0))(piVar3);
      (**(code **)(iVar1 + 0x10))(piVar5,uVar4);
    }
  }
  return;
}

