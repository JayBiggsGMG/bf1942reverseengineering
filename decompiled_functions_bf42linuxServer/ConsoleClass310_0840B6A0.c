// Original: ~ConsoleClass310
// Cleaned: ConsoleClass310
// Address: 0x0840B6A0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass310::~ConsoleClass310() */

void __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass310::~ConsoleClass310(ConsoleClass310 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass310_086f8788;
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

