// Original: __tcf_0
// Cleaned: tcf::0
// Address: 0x080D85E0


void __tcf_0(void)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  
  paVar1 = (allocator *)(dice::bf::Setup::nextLevelInMaplist(bool)::empty._8_4_ + -0xc);
  LOCK();
  piVar2 = (int *)(dice::bf::Setup::nextLevelInMaplist(bool)::empty._8_4_ + -4);
  iVar3 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy(paVar1);
  }
  std::string::~string((string *)dice::bf::Setup::nextLevelInMaplist(bool)::empty);
  return;
}

