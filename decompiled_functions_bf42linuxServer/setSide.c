// Original: setSide
// Cleaned: setSide
// Address: 0x08535790


/* dice::bf::ai::BotMain::setSide(int) */

undefined4 __thiscall dice::bf::ai::BotMain::setSide(BotMain *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(this + 0x90);
  uVar2 = uVar3 & 0xffff;
  if (uVar2 != 0) {
    uVar3 = uVar3 >> 0x10;
    iVar1 = *informationManager + uVar2 * 8;
    if (*(ushort *)(iVar1 + -2) == uVar3) {
      iVar1 = *(int *)(iVar1 + -8);
      goto LAB_085357c7;
    }
  }
  iVar1 = 0;
LAB_085357c7:
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0x20) + 0x24))(*(int **)(iVar1 + 0x20),param_1,uVar3,uVar3);
  }
  *(int *)(this + 0x30) = param_1;
  AIPlayer::setSide(*(AIPlayer **)(this + 0xa0),param_1);
  return 1;
}

