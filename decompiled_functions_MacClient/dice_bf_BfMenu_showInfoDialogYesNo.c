/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::showInfoDialogYesNo
 * Entry: 00427a6c
 * Naming: semantic
 */


/* dice::bf::BfMenu::showInfoDialogYesNo(std::string) */

void __thiscall dice::bf::BfMenu::showInfoDialogYesNo(BfMenu *this,undefined4 param_2)

{
  BfMenu *pBVar1;
  undefined4 uStack0000001c;
  string asStack_40 [64];
  
  uStack0000001c = param_2;
  releaseEditBoxFocus(this);
  *(undefined4 *)(this + 0x228) = 3;
  ref2::Locale::getWideLocale(asStack_40);
  std::wstring::assign((wstring *)(this + 0x230),(wstring *)asStack_40);
  std::wstring::~wstring((wstring *)asStack_40);
  if ((longlong)(-(((ulonglong)(byte)this[0x230] << 0x20) >> 0x27) << 0x20) < 0) {
    pBVar1 = *(BfMenu **)(this + 0x238);
  }
  else {
    pBVar1 = this + 0x234;
  }
  (**(code **)(**(int **)(this + 0x23c) + 0x48))
            (*(int **)(this + 0x23c),*(undefined4 *)(this + 0x114),pBVar1);
  return;
}


