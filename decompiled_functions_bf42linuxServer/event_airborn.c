// Original: event_airborn
// Cleaned: event::airborn
// Address: 0x08535D10


/* dice::bf::ai::BotMain::event_airborn() */

void __thiscall dice::bf::ai::BotMain::event_airborn(BotMain *this)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x90) & 0xffff;
  if ((uVar2 == 0) ||
     (iVar1 = *informationManager + uVar2 * 8,
     (uint)*(ushort *)(iVar1 + -2) != *(uint *)(this + 0x90) >> 0x10)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar1 + -8);
  }
  if ((iVar1 == 0) || ((*(byte *)(iVar1 + 4) & 0x10) == 0)) {
    this[0x1d5] = (BotMain)0x0;
  }
  else {
    this[0x1d5] = (BotMain)0x1;
  }
  return;
}

