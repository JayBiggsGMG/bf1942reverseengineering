// Original: queryInterface
// Cleaned: queryInterface
// Address: 0x0844D680


/* dice::ref2::tool::ExcelLexicon::queryInterface(unsigned int) const */

ExcelLexicon * __thiscall
dice::ref2::tool::ExcelLexicon::queryInterface(ExcelLexicon *this,uint param_1)

{
  if (param_1 != IID_IBase) {
    this = (ExcelLexicon *)((param_1 != IID_ILexicon) - 1 & (uint)this);
  }
  return this;
}

