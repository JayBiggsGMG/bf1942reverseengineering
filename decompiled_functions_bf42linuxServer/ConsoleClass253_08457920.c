// Original: ~ConsoleClass253
// Cleaned: ConsoleClass253
// Address: 0x08457920


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass253::~ConsoleClass253() */

void __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass253::~ConsoleClass253(ConsoleClass253 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass253_086fa868;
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

