/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::isOrderedObject
 * Entry: 006ff114
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::isOrderedObject(unsigned int, dice::bf::ai::BotBehaviour*) */

ulonglong __thiscall
dice::bf::ai::BotMain::isOrderedObject(BotMain *this,uint param_1,BotBehaviour *param_2)

{
  BotMain *pBVar1;
  
  if (((this[0x50] != (BotMain)0x0) && (*(int *)(this + 0x84) != 0)) &&
     (this[0x9c] == *(BotMain *)(param_2 + 4))) {
    for (pBVar1 = *(BotMain **)(this + 0x8c);
        (pBVar1 != this + 0x88 && (param_1 != *(uint *)(pBVar1 + 8)));
        pBVar1 = *(BotMain **)(pBVar1 + 4)) {
    }
    return ((ulonglong)(uint)((int)pBVar1 - (int)(this + 0x88) | (int)(this + 0x88) - (int)pBVar1)
           << 0x20) >> 0x3f;
  }
  return 0;
}


