// Original: ~AIObjectControlInfo3d
// Cleaned: AIObjectControlInfo3d
// Address: 0x085DBBB0


/* dice::bf::ai::AIObjectControlInfo3d::~AIObjectControlInfo3d() */

void __thiscall
dice::bf::ai::AIObjectControlInfo3d::~AIObjectControlInfo3d(AIObjectControlInfo3d *this)

{
  *(undefined ***)this = &PTR__AIObjectControlInfo3d_0870e788;
  AIObjectControlInfo::~AIObjectControlInfo((AIObjectControlInfo *)this);
  MemoryPool::deallocate((MemoryPool *)s_pool,this,0xc);
  return;
}

