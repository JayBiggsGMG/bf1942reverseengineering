/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfLocaleData::~BfLocaleData
 * Entry: 005fd0f8
 * Naming: semantic
 */


/* dice::meme::BfLocaleData::~BfLocaleData() */

void __thiscall dice::meme::BfLocaleData::~BfLocaleData(BfLocaleData *this)

{
  BfLocaleData *pBVar1;
  ExcelLexicon *this_00;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BfLocaleData *local_18 [6];
  
  *(undefined ***)this = &PTR__BfLocaleData_00940bf4;
  for (pBVar1 = *(BfLocaleData **)(this + 0x14); pBVar1 != this + 0x10;
      pBVar1 = *(BfLocaleData **)(pBVar1 + 4)) {
    this_00 = *(ExcelLexicon **)(pBVar1 + 8);
    if (this_00 != (ExcelLexicon *)0x0) {
      ExcelLexicon::~ExcelLexicon(this_00);
      operator_delete(this_00);
    }
  }
  local_18[0] = this + 0x10;
  local_1c = *(undefined4 *)(this + 0x14);
  __ZNSt14__list_deleterISt4pairIPN4dice4meme12ExcelLexiconESsESaIS6_EE5eraseENS8_16generic_iteratorILu7__bool80EEESK_
            (auStack_20,this + 0xc,&local_1c,local_18);
  Data::~Data((Data *)this);
  return;
}


