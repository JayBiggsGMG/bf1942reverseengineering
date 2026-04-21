// Original: ~ConsoleClass357
// Cleaned: ConsoleClass357
// Address: 0x0807DE10


/* dice::bf::(anonymous namespace)::ConsoleClass357::~ConsoleClass357() */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass357::~ConsoleClass357(ConsoleClass357 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass357_086c3568;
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

