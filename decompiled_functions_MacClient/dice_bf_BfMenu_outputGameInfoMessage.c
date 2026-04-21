/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputGameInfoMessage
 * Entry: 00424360
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputGameInfoMessage(std::wstring, int) */

void __thiscall
dice::bf::BfMenu::outputGameInfoMessage(BfMenu *this,wstring *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  wstring *pwStack0000001c;
  undefined4 uStack00000020;
  wstring awStack_30 [48];
  
  if (this[0x5b4] == (BfMenu)0x0) {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  if (this[0x5b4] == (BfMenu)0x0) {
    uVar1 = *(undefined4 *)(this + 0x590);
  }
  else {
    uVar1 = *(undefined4 *)(this + 0x5b8);
  }
  pwStack0000001c = param_2;
  uStack00000020 = param_3;
  std::wstring::wstring(awStack_30,param_2);
  outputMessage(this,awStack_30,uStack00000020,*(undefined4 *)(this + iVar2 * 4 + 0x580),
                this + iVar2 * 4 + 0x598,uVar1,this + iVar2 * 4 + 0x5a4,iVar2);
  std::wstring::~wstring(awStack_30);
  return;
}


