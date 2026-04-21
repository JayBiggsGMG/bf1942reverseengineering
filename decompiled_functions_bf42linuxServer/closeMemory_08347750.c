// Original: closeMemory
// Cleaned: closeMemory
// Address: 0x08347750


/* dice::anim::Skeleton::closeMemory() */

void dice::anim::Skeleton::closeMemory(void)

{
  if (m_skeletonMemoryPool != (int *)0x0) {
    (**(code **)(*m_skeletonMemoryPool + 4))(m_skeletonMemoryPool);
  }
  if (m_skeletonLargeBoneMemoryPool != (int *)0x0) {
    (**(code **)(*m_skeletonLargeBoneMemoryPool + 4))(m_skeletonLargeBoneMemoryPool);
  }
  if (m_skeletonSmallBoneMemoryPool != (int *)0x0) {
    (**(code **)(*m_skeletonSmallBoneMemoryPool + 4))(m_skeletonSmallBoneMemoryPool);
  }
  return;
}

