/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::handleChatInput
 * Entry: 0041a9a8
 * Naming: semantic
 */


/* dice::bf::BfMenu::handleChatInput(dice::ref2::io::GameInput&, int) */

undefined8 __thiscall dice::bf::BfMenu::handleChatInput(BfMenu *this,GameInput *param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined8 uVar4;
  bool bVar5;
  uint uStack00000020;
  
  uVar4 = 0;
  if ((*(uint *)(param_1 + 0xc0) & 0x20) == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = 0.5 < *(float *)(param_1 + 0x14);
  }
  uStack00000020 = param_2;
  if (bVar5) {
    if (this[0x344] == (BfMenu)0x0) {
      meme::BfEditData::buttonPress(*(BfEditData **)(this + 0x388),5);
    }
    else {
      meme::BfEditData::buttonPress(*(BfEditData **)(this + 900),5);
    }
  }
  else {
    if ((*(uint *)(param_1 + 0xc0) & 0x40) == 0) {
      bVar5 = false;
    }
    else {
      bVar5 = 0.5 < *(float *)(param_1 + 0x18);
    }
    if (bVar5) {
      if (this[0x344] == (BfMenu)0x0) {
        meme::BfEditData::buttonPress(*(BfEditData **)(this + 0x388),7);
      }
      else {
        meme::BfEditData::buttonPress(*(BfEditData **)(this + 900),7);
      }
    }
  }
  while( true ) {
    if ((ref2::io::InputHandler::mNumConsoleKeys == 0) &&
       (ref2::io::InputHandler::mHead == ref2::io::InputHandler::mTail)) {
      uVar3 = 0;
    }
    else {
      if (0xff < ref2::io::InputHandler::mHead) {
        ref2::io::InputHandler::mHead = 0;
      }
      iVar1 = ref2::io::InputHandler::mHead + 1;
      uVar3 = (uint)(byte)(&ref2::io::InputHandler::mConsoleBuffer)[ref2::io::InputHandler::mHead];
      uVar2 = (ulonglong)ref2::io::InputHandler::mNumConsoleKeys;
      ref2::io::InputHandler::mNumConsoleKeys = (uint)(uVar2 - 1);
      ref2::io::InputHandler::mHead = iVar1;
      if ((longlong)(uVar2 - 1) < 0) {
        ref2::io::InputHandler::mNumConsoleKeys = 0;
      }
    }
    if (uVar3 == 0) break;
    if ((uVar3 != uStack00000020) && (uVar3 != 0)) {
      if (uVar3 == 8) {
        if (this[0x344] == (BfMenu)0x0) {
          meme::BfEditData::buttonPress(*(BfEditData **)(this + 0x388),0xf);
        }
        else {
          meme::BfEditData::buttonPress(*(BfEditData **)(this + 900),0xf);
        }
      }
      else if (uVar3 != 9) {
        if (uVar3 == 0xd) {
          if (this[0x344] == (BfMenu)0x0) {
            sayTeam(this);
          }
          else {
            sayAll(this);
          }
          disableChatBox(this);
          uVar4 = 1;
        }
        else {
          handleChatKeyInput(this,(uchar)uVar3);
        }
      }
    }
  }
  return uVar4;
}


