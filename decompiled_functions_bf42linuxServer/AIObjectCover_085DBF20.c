// Original: ~AIObjectCover
// Cleaned: AIObjectCover
// Address: 0x085DBF20


/* dice::bf::ai::AIObjectCover::~AIObjectCover() */

void __thiscall dice::bf::ai::AIObjectCover::~AIObjectCover(AIObjectCover *this)

{
  *(undefined ***)this = &PTR__AIObjectPlugIn_0870e688;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xc);
  return;
}

