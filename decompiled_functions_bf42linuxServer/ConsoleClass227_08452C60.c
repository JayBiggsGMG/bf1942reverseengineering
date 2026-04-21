// Original: ~ConsoleClass227
// Cleaned: ConsoleClass227
// Address: 0x08452C60


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass227::~ConsoleClass227() */

void __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass227::~ConsoleClass227(ConsoleClass227 *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0xa4);
  *(undefined ***)this = &PTR__ConsoleClass227_086fb268;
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

