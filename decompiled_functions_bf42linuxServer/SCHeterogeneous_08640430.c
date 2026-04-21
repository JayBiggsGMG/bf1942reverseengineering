// Original: ~SCHeterogeneous
// Cleaned: SCHeterogeneous
// Address: 0x08640430


/* dice::bf::ai::SCHeterogeneous::~SCHeterogeneous() */

void __thiscall dice::bf::ai::SCHeterogeneous::~SCHeterogeneous(SCHeterogeneous *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x20);
  *(undefined ***)this = &PTR__StrategyCondition_08710898;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

