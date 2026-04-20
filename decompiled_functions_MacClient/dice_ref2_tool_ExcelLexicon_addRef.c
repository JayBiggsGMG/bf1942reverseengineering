/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::addRef
 * Entry: 008397ec
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::addRef() */

longlong __thiscall dice::ref2::tool::ExcelLexicon::addRef(ExcelLexicon *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 4);
  *(int *)(this + 4) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


