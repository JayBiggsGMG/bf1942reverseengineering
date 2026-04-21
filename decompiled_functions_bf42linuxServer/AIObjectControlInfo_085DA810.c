// Original: ~AIObjectControlInfo
// Cleaned: AIObjectControlInfo
// Address: 0x085DA810


/* dice::bf::ai::AIObjectControlInfo::~AIObjectControlInfo() */

void __thiscall dice::bf::ai::AIObjectControlInfo::~AIObjectControlInfo(AIObjectControlInfo *this)

{
  *(undefined ***)this = &PTR__AIObjectPlugIn_0870e688;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xc);
  return;
}

