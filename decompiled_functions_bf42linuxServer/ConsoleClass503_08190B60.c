// Original: ~ConsoleClass503
// Cleaned: ConsoleClass503
// Address: 0x08190B60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass503::~ConsoleClass503() */

void __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass503::~ConsoleClass503(ConsoleClass503 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass503_086cbc88;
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

