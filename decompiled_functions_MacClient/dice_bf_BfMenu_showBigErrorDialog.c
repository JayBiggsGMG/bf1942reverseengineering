/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::showBigErrorDialog
 * Entry: 004277bc
 * Naming: semantic
 */


/* dice::bf::BfMenu::showBigErrorDialog(std::string, std::string) */

void __thiscall
dice::bf::BfMenu::showBigErrorDialog(BfMenu *this,undefined4 param_2,string *param_3)

{
  BfMenu *pBVar1;
  undefined4 uStack0000001c;
  string *psStack00000020;
  string asStack_58 [88];
  
  uStack0000001c = param_2;
  psStack00000020 = param_3;
  releaseEditBoxFocus(this);
  *(undefined4 *)(this + 0x240) = 1;
  ref2::Locale::getWideLocale(asStack_58);
  std::wstring::assign((wstring *)(this + 600),(wstring *)asStack_58);
  std::wstring::~wstring((wstring *)asStack_58);
  if ((longlong)(-(((ulonglong)(byte)this[600] << 0x20) >> 0x27) << 0x20) < 0) {
    pBVar1 = *(BfMenu **)(this + 0x260);
  }
  else {
    pBVar1 = this + 0x25c;
  }
  (**(code **)(**(int **)(this + 0x264) + 0x48))
            (*(int **)(this + 0x264),*(undefined4 *)(this + 0x114),pBVar1);
  std::string::assign((string *)(this + 0x248),psStack00000020);
  if ((longlong)(-(((ulonglong)(byte)this[0x248] << 0x20) >> 0x27) << 0x20) < 0) {
    pBVar1 = *(BfMenu **)(this + 0x250);
  }
  else {
    pBVar1 = this + 0x249;
  }
  (**(code **)(**(int **)(this + 0x254) + 0x44))
            (*(int **)(this + 0x254),*(undefined4 *)(this + 0x114),pBVar1);
  return;
}


