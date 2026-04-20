// Original: ~ConsoleClass352
// Cleaned: ConsoleClass352
// Address: 0x0836F2B0


/* dice::ref2::(anonymous namespace)::ConsoleClass352::~ConsoleClass352() */

void __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass352::~ConsoleClass352(ConsoleClass352 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass352_086f0848;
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

