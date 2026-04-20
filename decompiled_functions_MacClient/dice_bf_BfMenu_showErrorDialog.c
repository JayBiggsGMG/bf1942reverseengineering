/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::showErrorDialog
 * Entry: 00427710
 * Naming: semantic
 */


/* dice::bf::BfMenu::showErrorDialog(std::string) */

void __thiscall dice::bf::BfMenu::showErrorDialog(BfMenu *this,undefined4 param_2)

{
  BfMenu *pBVar1;
  undefined4 uStack0000001c;
  string asStack_40 [64];
  
  uStack0000001c = param_2;
  releaseEditBoxFocus(this);
  *(undefined4 *)(this + 0x210) = 1;
  ref2::Locale::getWideLocale(asStack_40);
  std::wstring::assign((wstring *)(this + 0x218),(wstring *)asStack_40);
  std::wstring::~wstring((wstring *)asStack_40);
  if ((longlong)(-(((ulonglong)(byte)this[0x218] << 0x20) >> 0x27) << 0x20) < 0) {
    pBVar1 = *(BfMenu **)(this + 0x220);
  }
  else {
    pBVar1 = this + 0x21c;
  }
  (**(code **)(**(int **)(this + 0x224) + 0x48))
            (*(int **)(this + 0x224),*(undefined4 *)(this + 0x114),pBVar1);
  return;
}


