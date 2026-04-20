// Original: ~ConsoleClass677
// Cleaned: ConsoleClass677
// Address: 0x080A2F20


/* dice::bf::(anonymous namespace)::ConsoleClass677::~ConsoleClass677() */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass677::~ConsoleClass677(ConsoleClass677 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass677_086beae8;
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

