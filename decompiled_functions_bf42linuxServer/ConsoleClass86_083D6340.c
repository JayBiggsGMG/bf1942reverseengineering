// Original: ~ConsoleClass86
// Cleaned: ConsoleClass86
// Address: 0x083D6340


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass86::~ConsoleClass86() */

void __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass86::~ConsoleClass86(ConsoleClass86 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass86_086f6668;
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

