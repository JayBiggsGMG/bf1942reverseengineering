// Original: ~ConsoleClass25
// Cleaned: ConsoleClass25
// Address: 0x08174D80


/* dice::bf::(anonymous namespace)::ConsoleClass25::~ConsoleClass25() */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass25::~ConsoleClass25(ConsoleClass25 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass25_086caa08;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl((ConsoleObjectBaseImpl *)this);
  operator_delete(this);
  return;
}

