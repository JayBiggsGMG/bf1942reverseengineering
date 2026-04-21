// Original: ~IPIControlInfo
// Cleaned: IPIControlInfo
// Address: 0x085DBA70


/* dice::bf::ai::IPIControlInfo::~IPIControlInfo() */

void __thiscall dice::bf::ai::IPIControlInfo::~IPIControlInfo(IPIControlInfo *this)

{
  *(undefined ***)this = &PTR__InformationPlugIn_0870e728;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,8);
  return;
}

