// Original: release
// Cleaned: release
// Address: 0x0844D650


/* dice::ref2::tool::ExcelLexicon::release() */

int __thiscall dice::ref2::tool::ExcelLexicon::release(ExcelLexicon *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 4) + -1;
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (this != (ExcelLexicon *)0x0)) {
    (**(code **)(*(int *)this + 0x20))(this);
  }
  return iVar1;
}

