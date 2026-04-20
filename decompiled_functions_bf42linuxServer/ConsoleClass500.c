// Original: ~ConsoleClass500
// Cleaned: ConsoleClass500
// Address: 0x080860A0


/* dice::bf::(anonymous namespace)::ConsoleClass500::~ConsoleClass500() */

void __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass500::~ConsoleClass500(ConsoleClass500 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass500_086c2468;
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

