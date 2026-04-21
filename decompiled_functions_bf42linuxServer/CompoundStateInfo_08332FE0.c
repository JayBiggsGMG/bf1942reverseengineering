// Original: ~CompoundStateInfo
// Cleaned: CompoundStateInfo
// Address: 0x08332FE0


/* dice::anim::CompoundStateInfo::~CompoundStateInfo() */

void __thiscall dice::anim::CompoundStateInfo::~CompoundStateInfo(CompoundStateInfo *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 4);
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

