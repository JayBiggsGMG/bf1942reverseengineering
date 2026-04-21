// Original: ~BotMoral
// Cleaned: BotMoral
// Address: 0x0853ADC0


/* dice::bf::ai::BotMoral::~BotMoral() */

void __thiscall dice::bf::ai::BotMoral::~BotMoral(BotMoral *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  operator_delete(*(void **)(this + 8));
  operator_delete(*(void **)(this + 4));
  if (*(short *)(this + 0xc) != 0) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      operator_delete(*(void **)(*(int *)this + iVar1));
    } while (iVar2 < (int)(uint)*(ushort *)(this + 0xc));
  }
  operator_delete(*(void **)this);
  return;
}

