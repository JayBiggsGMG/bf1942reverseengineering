// Original: ~ConsoleClass95
// Cleaned: ConsoleClass95
// Address: 0x083D8840


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass95::~ConsoleClass95() */

void __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass95::~ConsoleClass95(ConsoleClass95 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass95_086f61e8;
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

