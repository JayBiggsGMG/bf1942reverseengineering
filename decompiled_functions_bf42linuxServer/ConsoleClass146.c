// Original: ~ConsoleClass146
// Cleaned: ConsoleClass146
// Address: 0x0839EFC0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass146::~ConsoleClass146() */

void __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass146::~ConsoleClass146(ConsoleClass146 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass146_086f3be8;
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

