// Original: ~ConsoleClass472
// Cleaned: ConsoleClass472
// Address: 0x082F3440


/* dice::ref2::world::(anonymous namespace)::ConsoleClass472::~ConsoleClass472() */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass472::~ConsoleClass472(ConsoleClass472 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass472_086e4528;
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

