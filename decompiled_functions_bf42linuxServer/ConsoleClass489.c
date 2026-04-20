// Original: ~ConsoleClass489
// Cleaned: ConsoleClass489
// Address: 0x08083DF0


/* dice::bf::(anonymous namespace)::ConsoleClass489::~ConsoleClass489() */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass489::~ConsoleClass489(ConsoleClass489 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass489_086c2868;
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

