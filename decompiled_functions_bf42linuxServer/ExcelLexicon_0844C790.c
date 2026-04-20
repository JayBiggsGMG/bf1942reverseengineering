// Original: ExcelLexicon
// Cleaned: ExcelLexicon
// Address: 0x0844C790


/* dice::ref2::tool::ExcelLexicon::ExcelLexicon() */

void __thiscall dice::ref2::tool::ExcelLexicon::ExcelLexicon(ExcelLexicon *this)

{
  ExcelLexicon *pEVar1;
  int iVar2;
  
  iVar2 = 0x3ff;
  *(undefined ***)this = &PTR_addRef_086fa2a8;
  pEVar1 = this + 8;
  *(undefined4 *)(this + 4) = 1;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)pEVar1 = 0;
    *(undefined4 *)(pEVar1 + 4) = 0;
    *(undefined4 *)(pEVar1 + 8) = 0;
    pEVar1 = pEVar1 + 0xc;
  } while (iVar2 != -1);
  *(undefined4 *)(this + 0x3008) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x300c) = &DAT_0871273c;
  return;
}

