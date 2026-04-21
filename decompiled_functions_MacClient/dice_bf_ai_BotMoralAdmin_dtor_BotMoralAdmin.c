/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMoralAdmin::~BotMoralAdmin
 * Entry: 00706a98
 * Naming: semantic
 */


/* dice::bf::ai::BotMoralAdmin::~BotMoralAdmin() */

void __thiscall dice::bf::ai::BotMoralAdmin::~BotMoralAdmin(BotMoralAdmin *this)

{
  BotMoral *this_00;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)this; iVar1 = iVar1 + 1) {
    this_00 = *(BotMoral **)(*(int *)(this + 4) + iVar2);
    if (this_00 != (BotMoral *)0x0) {
      BotMoral::~BotMoral(this_00);
      operator_delete(this_00);
    }
    iVar2 = iVar2 + 4;
  }
  operator_delete(*(void **)(this + 4));
  operator_delete(*(void **)(this + 8));
  return;
}


