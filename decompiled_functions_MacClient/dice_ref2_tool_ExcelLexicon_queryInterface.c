/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::queryInterface
 * Entry: 00839850
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::queryInterface(unsigned int) const */

ExcelLexicon * __thiscall
dice::ref2::tool::ExcelLexicon::queryInterface(ExcelLexicon *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xcf852)) {
    this = (ExcelLexicon *)0x0;
  }
  return this;
}


