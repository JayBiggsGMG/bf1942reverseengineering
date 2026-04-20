// Original: releaseData
// Cleaned: releaseData
// Address: 0x0844CF30


/* dice::ref2::tool::ExcelLexicon::releaseData() */

void __thiscall dice::ref2::tool::ExcelLexicon::releaseData(ExcelLexicon *this)

{
  int iVar1;
  undefined1 *puVar2;
  bool bVar3;
  size_t __n;
  void *__dest;
  ExcelLexicon *pEVar4;
  string *psVar5;
  int local_1c;
  
  local_1c = 0x3ff;
  pEVar4 = this;
  do {
    for (iVar1 = *(int *)(pEVar4 + 8); iVar1 != *(int *)(pEVar4 + 0xc); iVar1 = iVar1 + 8) {
    }
    *(uint *)(pEVar4 + 0xc) =
         *(int *)(pEVar4 + 0xc) - (*(int *)(pEVar4 + 0xc) - *(int *)(pEVar4 + 8) & 0xfffffff8U);
    pEVar4 = pEVar4 + 0xc;
    local_1c = local_1c + -1;
  } while (-1 < local_1c);
  psVar5 = (string *)(this + 0x300c);
  __n = strlen("");
  if (std::string::_Rep::_S_max_size < __n) {
    std::__throw_length_error("basic_string::assign");
  }
  bVar3 = false;
  puVar2 = *(undefined1 **)(this + 0x300c);
  if (((0 < *(int *)(puVar2 + -4)) || (&DAT_08663f96 < puVar2)) ||
     (puVar2 + *(int *)(puVar2 + -0xc) < &DAT_08663f96)) {
    bVar3 = true;
  }
  if (bVar3) {
    iVar1 = *(int *)psVar5;
    std::string::_M_replace_safe<char_const*>
              (psVar5,iVar1,iVar1 + *(int *)(iVar1 + -0xc),&DAT_08663f96,&DAT_08663f96 + __n);
    goto LAB_0844cfe7;
  }
  __dest = *(void **)psVar5;
  if ((uint)((int)&DAT_08663f96 + -(int)__dest) < __n) {
    if (-(int)__dest != -0x8663f96) {
      memmove(__dest,&DAT_08663f96,__n);
      goto LAB_0844d024;
    }
  }
  else {
    memcpy(__dest,&DAT_08663f96,__n);
LAB_0844d024:
    __dest = *(void **)psVar5;
  }
  *(size_t *)((int)__dest + -0xc) = __n;
  *(undefined1 *)(__n + *(int *)psVar5) = std::string::_Rep::_S_terminal;
LAB_0844cfe7:
  if (*(void **)(this + 0x3008) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x3008));
    *(undefined4 *)(this + 0x3008) = 0;
  }
  return;
}

