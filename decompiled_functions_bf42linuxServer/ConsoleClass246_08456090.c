// Original: ~ConsoleClass246
// Cleaned: ConsoleClass246
// Address: 0x08456090


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass246::~ConsoleClass246() */

void __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass246::~ConsoleClass246(ConsoleClass246 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass246_086fab68;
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

