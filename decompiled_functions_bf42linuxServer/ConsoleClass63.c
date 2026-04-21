// Original: ~ConsoleClass63
// Cleaned: ConsoleClass63
// Address: 0x081F6730


/* dice::ref2::world::(anonymous namespace)::ConsoleClass63::~ConsoleClass63() */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass63::~ConsoleClass63(ConsoleClass63 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass63_086d6468;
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

