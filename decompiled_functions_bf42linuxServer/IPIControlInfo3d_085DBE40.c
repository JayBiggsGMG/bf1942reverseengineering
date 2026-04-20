// Original: ~IPIControlInfo3d
// Cleaned: IPIControlInfo3d
// Address: 0x085DBE40


/* dice::bf::ai::IPIControlInfo3d::~IPIControlInfo3d() */

void __thiscall dice::bf::ai::IPIControlInfo3d::~IPIControlInfo3d(IPIControlInfo3d *this)

{
  *(undefined ***)this = &PTR__InformationPlugIn_0870e728;
  MemoryPool::deallocate((MemoryPool *)s_pool,this,8);
  return;
}

