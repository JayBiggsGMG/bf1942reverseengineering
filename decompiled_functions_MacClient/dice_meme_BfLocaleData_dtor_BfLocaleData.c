/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleData::~BfLocaleData
 * Entry: 005fd038
 * Naming: semantic
 */


/* dice::meme::BfLocaleData::~BfLocaleData() */

void __thiscall dice::meme::BfLocaleData::~BfLocaleData(BfLocaleData *this)

{
  uint uVar1;
  ExcelLexicon *this_00;
  longlong lVar2;
  void *pvVar3;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BfLocaleData *local_18 [6];
  
  *(undefined ***)this = &PTR__BfLocaleData_00940bf4;
  for (uVar1 = *(uint *)(this + 0x14);
      (ulonglong)uVar1 != ((longlong)(int)this + 0x10U & 0xffffffff); uVar1 = *(uint *)(uVar1 + 4))
  {
    this_00 = *(ExcelLexicon **)(uVar1 + 8);
    if (this_00 != (ExcelLexicon *)0x0) {
      ExcelLexicon::~ExcelLexicon(this_00);
      operator_delete(this_00);
    }
  }
  local_18[0] = this + 0x10;
  lVar2 = (longlong)(int)this + 0xc;
  local_1c = *(undefined4 *)(this + 0x14);
  __ZNSt14__list_deleterISt4pairIPN4dice4meme12ExcelLexiconESsESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
            (auStack_20,lVar2,&local_1c,local_18);
  pvVar3 = (void *)lVar2;
  Data::~Data((Data *)this);
  Memory::operator_delete((Memory *)this,pvVar3);
  return;
}


