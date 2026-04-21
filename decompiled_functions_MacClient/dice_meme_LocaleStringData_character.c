/*
 * Program: Battlefield 1942
 * Function: dice::meme::LocaleStringData::character
 * Entry: 0034581c
 * Naming: semantic
 */


/* dice::meme::LocaleStringData::character(dice::meme::System&, int) */

undefined4 __thiscall
dice::meme::LocaleStringData::character(LocaleStringData *this,System *param_1,int param_2)

{
  ulonglong uVar1;
  uint uVar2;
  LocaleStringData *pLVar3;
  Ref2System aRStack_20 [32];
  
  if (this[0x1c] == (LocaleStringData)0x0) {
    this[0x1c] = (LocaleStringData)0x1;
    ref2::menu::Ref2System::getLocaleString(aRStack_20,(uint)param_1);
    std::wstring::assign((wstring *)(this + 0xc),(wstring *)aRStack_20);
    std::wstring::~wstring((wstring *)aRStack_20);
  }
  uVar1 = (ulonglong)(LZCOUNT((uint)((byte)this[0xc] >> 7)) << 0x20) >> 0x25;
  if (uVar1 == 0) {
    uVar2 = *(uint *)(this + 0x10);
  }
  else {
    uVar2 = (byte)this[0xc] & 0x7f;
  }
  if (uVar2 != 0) {
    if (uVar1 == 0) {
      uVar2 = *(uint *)(this + 0x10);
    }
    else {
      uVar2 = (byte)this[0xc] & 0x7f;
    }
    if (param_2 < (int)uVar2) {
      if (uVar1 == 0) {
        pLVar3 = *(LocaleStringData **)(this + 0x14);
      }
      else {
        pLVar3 = this + 0x10;
      }
      return *(undefined4 *)(pLVar3 + param_2 * 4);
    }
  }
  return 0;
}


