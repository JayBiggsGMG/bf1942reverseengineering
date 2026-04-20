// Original: ~ConsoleClass670
// Cleaned: ConsoleClass670
// Address: 0x08314160


/* dice::ref2::world::(anonymous namespace)::ConsoleClass670::~ConsoleClass670() */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass670::~ConsoleClass670(ConsoleClass670 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass670_086e0428;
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

