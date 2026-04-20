// Original: ~ConsoleClass816
// Cleaned: ConsoleClass816
// Address: 0x080B3AF0


/* dice::bf::(anonymous namespace)::ConsoleClass816::~ConsoleClass816() */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass816::~ConsoleClass816(ConsoleClass816 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass816_086bc868;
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

