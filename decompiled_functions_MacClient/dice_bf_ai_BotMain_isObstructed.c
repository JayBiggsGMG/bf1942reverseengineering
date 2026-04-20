/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::isObstructed
 * Entry: 00705194
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::isObstructed(unsigned int&) const */

uint __thiscall dice::bf::ai::BotMain::isObstructed(BotMain *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(this + 0x208);
  *param_1 = *(uint *)(iVar1 + 4);
  uVar2 = *(uint *)(iVar1 + 4);
  return (uVar2 << (int)LZCOUNT(uVar2 ^ 3000)) >> 0x1f;
}


