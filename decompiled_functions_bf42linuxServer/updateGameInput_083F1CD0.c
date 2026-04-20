// Original: updateGameInput
// Cleaned: updateGameInput
// Address: 0x083F1CD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::OldConsole::updateGameInput(dice::ref2::io::GameInput const&) */

void __thiscall dice::ref2::io::OldConsole::updateGameInput(OldConsole *this,GameInput *param_1)

{
  uint uVar1;
  int iVar2;
  GameInput *pGVar3;
  bool bVar4;
  undefined4 uVar5;
  
  uVar1 = *(uint *)(param_1 + 0xbc);
  if ((uVar1 >> 3 & 1) == 0) {
    pGVar3 = (GameInput *)0x0;
  }
  else {
    pGVar3 = (GameInput *)(uint)(_DAT_086648e8 < *(float *)(param_1 + 0xc));
  }
  if ((char)pGVar3 == '\0') {
    if ((uVar1 >> 4 & 1) == 0) {
      bVar4 = false;
    }
    else {
      bVar4 = _DAT_086648e8 < *(float *)(param_1 + 0x10);
    }
    if (bVar4) {
      iVar2 = *(int *)this;
      uVar5 = 0xe;
      pGVar3 = param_1;
    }
    else {
      if ((uVar1 >> 0xc & 1) == 0) {
        bVar4 = false;
      }
      else {
        bVar4 = _DAT_086648e8 < *(float *)(param_1 + 0x30);
      }
      if (bVar4) {
        iVar2 = *(int *)this;
        uVar5 = 2;
        pGVar3 = *(GameInput **)(param_1 + 0xc0);
      }
      else {
        if ((*(uint *)(param_1 + 0xbc) >> 0xd & 1) == 0) {
          bVar4 = false;
        }
        else {
          bVar4 = _DAT_086648e8 < *(float *)(param_1 + 0x34);
        }
        if (!bVar4) {
          return;
        }
        iVar2 = *(int *)this;
        uVar5 = 6;
        pGVar3 = (GameInput *)(*(uint *)(param_1 + 0xbc) >> 0xd | *(int *)(param_1 + 0xc0) << 0x13);
      }
    }
  }
  else {
    iVar2 = *(int *)this;
    uVar5 = 0x10;
  }
  (**(code **)(iVar2 + 0x14))(this,uVar5,pGVar3,pGVar3);
  return;
}

