/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInterpreter::removeEntry
 * Entry: 0062bf44
 * Naming: semantic
 */


/* dice::bf::ai::BAPInterpreter::removeEntry(dice::bf::ai::BotLodLevel, dice::bf::ai::BAPEntry*) */

undefined8 __thiscall
dice::bf::ai::BAPInterpreter::removeEntry(BAPInterpreter *this,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar4;
  undefined8 uVar3;
  int iVar5;
  
  uVar4 = (**(code **)(*param_3 + 0xc))(param_3);
  if ((int)uVar4 < *(int *)(this + 4)) {
    iVar2 = 3 - param_2;
    iVar5 = param_2 << 2;
    if (param_2 < 3) {
      do {
        iVar1 = *(int *)(uVar4 * 4 + *(int *)(this + 0xc));
        if (*(int **)(iVar1 + iVar5) == param_3) {
          *(undefined4 *)(iVar1 + iVar5) = 0;
          *(uint *)(*(int *)(this + 8) + iVar5) = *(uint *)(*(int *)(this + 8) + iVar5) & ~uVar4;
        }
        iVar5 = iVar5 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


