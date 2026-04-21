/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputChatMessage
 * Entry: 004241fc
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputChatMessage(std::wstring, dice::bf::BFPlayer*, int) */

void __thiscall
dice::bf::BfMenu::outputChatMessage(BfMenu *this,wstring *param_2,int *param_3,longlong param_4)

{
  undefined4 uVar1;
  MenuMapNode *this_00;
  int iVar2;
  char cVar3;
  wstring *pwStack0000001c;
  wstring awStack_50 [80];
  
  pwStack0000001c = param_2;
  if (param_3 != (int *)0x0) {
    iVar2 = (**(code **)(*param_3 + 0x48))(param_3);
    cVar3 = isInIgnoreList(this,iVar2);
    if (cVar3 != '\0') {
      return;
    }
  }
  if (this[0x5b4] == (BfMenu)0x0) {
    uVar1 = *(undefined4 *)(this + 0x58c);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x5b8);
  }
  if ((int)param_4 != 0) {
    param_4 = param_4 + 2;
  }
  if (param_3 != (int *)0x0) {
    this_00 = *(MenuMapNode **)(this + 0x4d0);
    iVar2 = (**(code **)(*param_3 + 0x48))(param_3);
    MenuMapNode::isInBuddyList(this_00,iVar2);
  }
  if (this[0x5b4] == (BfMenu)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 2;
  }
  playSoundRadioCrackle(*(BfMenu **)(setup + 0xc4));
  std::wstring::wstring(awStack_50,pwStack0000001c);
  outputMessage(this,awStack_50,param_4,*(undefined4 *)(this + iVar2 * 4 + 0x580),
                this + iVar2 * 4 + 0x598,uVar1,this + iVar2 * 4 + 0x5a4,iVar2);
  std::wstring::~wstring(awStack_50);
  return;
}


