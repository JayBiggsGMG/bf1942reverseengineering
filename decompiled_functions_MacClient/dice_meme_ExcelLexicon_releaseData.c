/*
 * Program: Battlefield 1942
 * Function: dice::meme::ExcelLexicon::releaseData
 * Entry: 005fe0a8
 * Naming: semantic
 */


/* dice::meme::ExcelLexicon::releaseData() */

void __thiscall dice::meme::ExcelLexicon::releaseData(ExcelLexicon *this)

{
  ExcelLexicon *pEVar1;
  longlong lVar2;
  
  lVar2 = 0x80;
  pEVar1 = this;
  do {
    *(undefined4 *)(pEVar1 + 4) = 0;
    *(undefined4 *)(pEVar1 + 0x10) = 0;
    *(undefined4 *)(pEVar1 + 0x1c) = 0;
    *(undefined4 *)(pEVar1 + 0x28) = 0;
    *(undefined4 *)(pEVar1 + 0x34) = 0;
    *(undefined4 *)(pEVar1 + 0x40) = 0;
    *(undefined4 *)(pEVar1 + 0x4c) = 0;
    *(undefined4 *)(pEVar1 + 0x58) = 0;
    pEVar1 = pEVar1 + 0x60;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  std::string::assign((string *)(this + 0x3004),"");
  if (*(void **)(this + 0x3000) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x3000));
    *(undefined4 *)(this + 0x3000) = 0;
  }
  return;
}


