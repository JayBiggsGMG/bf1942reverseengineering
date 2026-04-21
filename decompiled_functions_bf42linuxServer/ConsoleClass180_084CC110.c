// Original: ~ConsoleClass180
// Cleaned: ConsoleClass180
// Address: 0x084CC110


/* dice::bf::ai::(anonymous namespace)::ConsoleClass180::~ConsoleClass180() */

void __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass180::~ConsoleClass180(ConsoleClass180 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass180_08708428;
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

