// Original: ~ExcelLexicon
// Cleaned: ExcelLexicon
// Address: 0x0844C930


/* dice::ref2::tool::ExcelLexicon::~ExcelLexicon() */

void __thiscall dice::ref2::tool::ExcelLexicon::~ExcelLexicon(ExcelLexicon *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ExcelLexicon *pEVar4;
  ExcelLexicon *pEVar5;
  
  *(undefined ***)this = &PTR_addRef_086fa2a8;
  if (*(void **)(this + 0x3008) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x3008));
  }
  iVar2 = *(int *)(this + 0x300c);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  if (this != (ExcelLexicon *)0xfffffff8) {
    pEVar4 = this + 0x3008;
    while (this + 8 != pEVar4) {
      pEVar5 = pEVar4 + -0xc;
      for (iVar3 = *(int *)pEVar5; iVar3 != *(int *)(pEVar4 + -8); iVar3 = iVar3 + 8) {
      }
      std::
      __simple_alloc<dice::ref2::tool::ExcelLexicon::Element,std::__default_alloc_template<true,0>>
      ::deallocate(*(Element **)pEVar5,*(int *)(pEVar4 + -4) - (int)*(Element **)pEVar5 >> 3);
      pEVar4 = pEVar5;
    }
  }
  operator_delete(this);
  return;
}

