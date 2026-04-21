/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputLocalKillMessage
 * Entry: 00426854
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputLocalKillMessage(std::wstring) */

void __thiscall dice::bf::BfMenu::outputLocalKillMessage(BfMenu *this,wstring *param_2)

{
  BfMenu *pBVar1;
  wstring *pwStack0000001c;
  
  if (*(char *)(setup + 0x2c2) == '\0') {
    this[0x3f0] = (BfMenu)0x1;
    pwStack0000001c = param_2;
    std::wstring::assign((wstring *)(this + 0x3f8),param_2);
    if ((longlong)(-(((ulonglong)(byte)this[0x3f8] << 0x20) >> 0x27) << 0x20) < 0) {
      pBVar1 = *(BfMenu **)(this + 0x400);
    }
    else {
      pBVar1 = this + 0x3fc;
    }
    (**(code **)(**(int **)(this + 0x404) + 0x48))
              (*(int **)(this + 0x404),*(undefined4 *)(this + 0x114),pBVar1);
  }
  return;
}


