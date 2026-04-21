/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPInterpreter::activateEntry
 * Entry: 0062c000
 * Naming: semantic
 */


/* dice::bf::ai::BAPInterpreter::activateEntry(dice::bf::ai::BAPStatementType,
   dice::bf::ai::BotLodLevel) */

undefined8 __thiscall
dice::bf::ai::BAPInterpreter::activateEntry(BAPInterpreter *this,uint param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  
  if (*(int *)(this + 4) <= (int)param_2) {
    return 0;
  }
  iVar2 = (int)param_3 * 4;
  if (*(int *)(*(int *)(*(int *)(this + 0xc) + param_2 * 4) + iVar2) == 0) {
    lVar1 = 3 - param_3;
    if ((int)param_3 < 3) {
      do {
        if (*(int *)(*(int *)(param_2 * 4 + *(int *)(this + 0xc)) + iVar2) != 0) {
          return 1;
        }
        *(uint *)(*(int *)(this + 8) + iVar2) =
             *(uint *)(*(int *)(this + 8) + iVar2) | 1 << (param_2 & 0x3f);
        iVar2 = iVar2 + 4;
        lVar1 = lVar1 + -1;
      } while (lVar1 != 0);
    }
    return 1;
  }
  return 0;
}


