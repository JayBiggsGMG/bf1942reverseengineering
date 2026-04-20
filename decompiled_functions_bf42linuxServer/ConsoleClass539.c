// Original: ~ConsoleClass539
// Cleaned: ConsoleClass539
// Address: 0x0808D810


/* dice::bf::(anonymous namespace)::ConsoleClass539::~ConsoleClass539() */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass539::~ConsoleClass539(ConsoleClass539 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass539_086c15e8;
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

