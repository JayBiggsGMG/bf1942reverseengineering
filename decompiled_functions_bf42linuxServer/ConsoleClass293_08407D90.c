// Original: ~ConsoleClass293
// Cleaned: ConsoleClass293
// Address: 0x08407D90


/* dice::ref2::io::(anonymous namespace)::ConsoleClass293::~ConsoleClass293() */

void __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass293::~ConsoleClass293(ConsoleClass293 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass293_086f8b88;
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

