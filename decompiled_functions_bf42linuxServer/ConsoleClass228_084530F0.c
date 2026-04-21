// Original: ~ConsoleClass228
// Cleaned: ConsoleClass228
// Address: 0x084530F0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass228::~ConsoleClass228() */

void __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass228::~ConsoleClass228(ConsoleClass228 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass228_086fb1e8;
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

