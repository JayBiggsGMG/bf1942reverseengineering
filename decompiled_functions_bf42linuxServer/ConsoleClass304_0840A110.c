// Original: ~ConsoleClass304
// Cleaned: ConsoleClass304
// Address: 0x0840A110


/* dice::ref2::io::(anonymous namespace)::ConsoleClass304::~ConsoleClass304() */

void __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass304::~ConsoleClass304(ConsoleClass304 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass304_086f8988;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl((ConsoleObjectBaseImpl *)this);
  operator_delete(this);
  return;
}

