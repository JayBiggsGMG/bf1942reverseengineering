// Original: ~BotMoralAdmin
// Cleaned: BotMoralAdmin
// Address: 0x0853B0F0


/* dice::bf::ai::BotMoralAdmin::~BotMoralAdmin() */

void __thiscall dice::bf::ai::BotMoralAdmin::~BotMoralAdmin(BotMoralAdmin *this)

{
  BotMoral *this_00;
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = *(ushort *)this;
  if (uVar1 != 0) {
    do {
      this_00 = *(BotMoral **)(*(int *)(this + 4) + iVar2 * 4);
      if (this_00 != (BotMoral *)0x0) {
        BotMoral::~BotMoral(this_00);
        operator_delete(this_00);
        uVar1 = *(ushort *)this;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)uVar1);
  }
  operator_delete(*(void **)(this + 4));
  operator_delete(*(void **)(this + 8));
  return;
}

