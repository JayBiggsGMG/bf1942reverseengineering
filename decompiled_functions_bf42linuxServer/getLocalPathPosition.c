// Original: getLocalPathPosition
// Cleaned: getLocalPathPosition
// Address: 0x0852D390


/* dice::bf::ai::BotMain::getLocalPathPosition() const */

undefined4 __thiscall dice::bf::ai::BotMain::getLocalPathPosition(BotMain *this)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x144);
  if (*(int *)(iVar1 + 0xb0) == *(int *)(iVar1 + 0xa0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}

