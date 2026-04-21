/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::releaseData
 * Entry: 0021a624
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::releaseData() */

void __thiscall dice::ref2::tool::ExcelLexicon::releaseData(ExcelLexicon *this)

{
  ExcelLexicon *pEVar1;
  longlong lVar2;
  
  lVar2 = 0x80;
  pEVar1 = this;
  do {
    *(undefined4 *)(pEVar1 + 0xc) = 0;
    *(undefined4 *)(pEVar1 + 0x18) = 0;
    *(undefined4 *)(pEVar1 + 0x24) = 0;
    *(undefined4 *)(pEVar1 + 0x30) = 0;
    *(undefined4 *)(pEVar1 + 0x3c) = 0;
    *(undefined4 *)(pEVar1 + 0x48) = 0;
    *(undefined4 *)(pEVar1 + 0x54) = 0;
    pEVar1 = pEVar1 + 0x60;
    *(undefined4 *)pEVar1 = 0;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  std::string::assign((string *)(this + 0x300c),"");
  if (*(void **)(this + 0x3008) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x3008));
    *(undefined4 *)(this + 0x3008) = 0;
  }
  return;
}


