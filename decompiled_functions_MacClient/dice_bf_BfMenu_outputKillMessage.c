/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputKillMessage
 * Entry: 0042451c
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputKillMessage(std::wstring, dice::bf::BFPlayer*, int) */

void __thiscall
dice::bf::BfMenu::outputKillMessage(BfMenu *this,wstring *param_2,int *param_3,undefined4 param_4)

{
  MenuMapNode *this_00;
  undefined4 uVar1;
  int iVar2;
  wstring *pwStack0000001c;
  undefined4 uStack00000024;
  wstring awStack_40 [64];
  
  pwStack0000001c = param_2;
  uStack00000024 = param_4;
  if (param_3 != (int *)0x0) {
    this_00 = *(MenuMapNode **)(this + 0x4d0);
    iVar2 = (**(code **)(*param_3 + 0x48))(param_3);
    MenuMapNode::isInBuddyList(this_00,iVar2);
  }
  if (this[0x5b4] == (BfMenu)0x0) {
    uVar1 = *(undefined4 *)(this + 0x594);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x5b8);
  }
  std::wstring::wstring(awStack_40,pwStack0000001c);
  outputMessage(this,awStack_40,uStack00000024,*(undefined4 *)(this + 0x588),this + 0x5a0,uVar1,
                this + 0x5ac,2);
  std::wstring::~wstring(awStack_40);
  return;
}


