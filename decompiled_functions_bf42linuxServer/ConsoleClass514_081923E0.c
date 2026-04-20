// Original: ~ConsoleClass514
// Cleaned: ConsoleClass514
// Address: 0x081923E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass514::~ConsoleClass514() */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass514::~ConsoleClass514(ConsoleClass514 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass514_086cb988;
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

