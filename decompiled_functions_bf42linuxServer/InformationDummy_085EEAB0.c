// Original: ~InformationDummy
// Cleaned: InformationDummy
// Address: 0x085EEAB0


/* dice::bf::ai::InformationDummy::~InformationDummy() */

void __thiscall dice::bf::ai::InformationDummy::~InformationDummy(InformationDummy *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x90);
  *(undefined ***)this = &PTR__InformationDummy_0870f448;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  Information::~Information((Information *)this);
  operator_delete(this);
  return;
}

