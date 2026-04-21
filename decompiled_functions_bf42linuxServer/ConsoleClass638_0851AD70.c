// Original: ~ConsoleClass638
// Cleaned: ConsoleClass638
// Address: 0x0851AD70


/* dice::bf::ai::(anonymous namespace)::ConsoleClass638::~ConsoleClass638() */

void __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass638::~ConsoleClass638(ConsoleClass638 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass638_086fe1a8;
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

