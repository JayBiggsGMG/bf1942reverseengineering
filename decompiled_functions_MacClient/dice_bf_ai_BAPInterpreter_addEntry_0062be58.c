/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInterpreter::addEntry
 * Entry: 0062be58
 * Naming: semantic
 */


/* dice::bf::ai::BAPInterpreter::addEntry(dice::bf::ai::BotLodLevel, dice::bf::ai::BAPEntry*) */

undefined8 __thiscall
dice::bf::ai::BAPInterpreter::addEntry(BAPInterpreter *this,ulonglong param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar5;
  undefined8 uVar4;
  longlong lVar6;
  
  uVar5 = (**(code **)(*param_3 + 0xc))(param_3);
  if ((int)uVar5 < *(int *)(this + 4)) {
    if ((*(int *)(*(int *)(*(int *)(this + 0xc) + uVar5 * 4) + (int)((param_2 & 0xffffffff) << 2))
         == 0) || (param_3 == (int *)0x0)) {
      lVar3 = 3 - param_2;
      lVar6 = (param_2 & 0x3fffffff) << 2;
      if ((int)param_2 < 3) {
        do {
          iVar1 = *(int *)(uVar5 * 4 + *(int *)(this + 0xc));
          iVar2 = (int)lVar6;
          if ((*(int *)(iVar1 + iVar2) != 0) && (param_3 != (int *)0x0)) break;
          *(int **)(iVar1 + iVar2) = param_3;
          *(uint *)(*(int *)(this + 8) + iVar2) =
               *(uint *)(*(int *)(this + 8) + iVar2) | 1 << (uVar5 & 0x3f);
          lVar6 = lVar6 + 4;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


