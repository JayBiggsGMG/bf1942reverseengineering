/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ExcelLexicon::release
 * Entry: 00839800
 * Naming: semantic
 */


/* dice::ref2::tool::ExcelLexicon::release() */

longlong __thiscall dice::ref2::tool::ExcelLexicon::release(ExcelLexicon *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 4) - 1;
  *(int *)(this + 4) = (int)lVar1;
  if ((lVar1 == 0) && (this != (ExcelLexicon *)0x0)) {
    (**(code **)(*(int *)this + 0x20))();
  }
  return lVar1;
}


