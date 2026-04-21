/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMoral::~BotMoral
 * Entry: 00706848
 * Naming: semantic
 */


/* dice::bf::ai::BotMoral::~BotMoral() */

void __thiscall dice::bf::ai::BotMoral::~BotMoral(BotMoral *this)

{
  int iVar1;
  int iVar2;
  
  operator_delete(*(void **)(this + 8));
  operator_delete(*(void **)(this + 4));
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)(this + 0xc); iVar1 = iVar1 + 1) {
    operator_delete(*(void **)(*(int *)this + iVar2));
    iVar2 = iVar2 + 4;
  }
  operator_delete(*(void **)this);
  return;
}


