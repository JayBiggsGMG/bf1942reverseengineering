// Original: internalReachedEndOfPath
// Cleaned: internalReachedEndOfPath
// Address: 0x08533130


/* dice::bf::ai::BotMain::internalReachedEndOfPath() const */

undefined4 __thiscall dice::bf::ai::BotMain::internalReachedEndOfPath(BotMain *this)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)(this + 0x144);
  if (((*(int *)(iVar1 + 0xc) == 2) &&
      ((*(int *)(iVar1 + 0xb0) - *(int *)(iVar1 + 0xb4) >> 2) * -0x55555555 + -0x2a +
       (*(int *)(iVar1 + 0xbc) - *(int *)(iVar1 + 0xac) >> 2) * 0x2a +
       (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa0) >> 2) * -0x55555555 == 1)) &&
     ((*(byte *)(iVar1 + 0xc0) & 1) == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

