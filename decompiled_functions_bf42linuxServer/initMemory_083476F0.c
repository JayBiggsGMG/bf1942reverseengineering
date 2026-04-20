// Original: initMemory
// Cleaned: initMemory
// Address: 0x083476F0


/* dice::anim::Skeleton::initMemory() */

void __thiscall dice::anim::Skeleton::initMemory(Skeleton *this)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 0x28;
  m_skeletonMemoryPool = ref2::createMemoryPool((ref2 *)0x28,0x2800,0,false,in_EAX);
  m_skeletonLargeBoneMemoryPool = ref2::createMemoryPool((ref2 *)0x4880,0x488000,0,false,uVar1);
  m_skeletonSmallBoneMemoryPool = ref2::createMemoryPool((ref2 *)0x910,0x244000,0,false,in_EAX);
  return;
}

