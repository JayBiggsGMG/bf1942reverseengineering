// Original: getLocalPathLength
// Cleaned: getLocalPathLength
// Address: 0x0852D300


/* dice::bf::ai::BotMain::getLocalPathLength() const */

int __thiscall dice::bf::ai::BotMain::getLocalPathLength(BotMain *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x144);
  return (*(int *)(iVar1 + 0xb0) - *(int *)(iVar1 + 0xb4) >> 2) * -0x55555555 + -0x2a +
         (*(int *)(iVar1 + 0xbc) - *(int *)(iVar1 + 0xac) >> 2) * 0x2a +
         (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa0) >> 2) * -0x55555555;
}

