// Original: ~NetworkableInfo
// Cleaned: NetworkableInfo
// Address: 0x082370A0


/* dice::ref2::world::NetworkableInfo::~NetworkableInfo() */

void __thiscall dice::ref2::world::NetworkableInfo::~NetworkableInfo(NetworkableInfo *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x28);
  *(undefined ***)this = &PTR_addRef_086d8f68;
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

