/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::closeMemory
 * Entry: 003b7a88
 * Naming: semantic
 */


/* dice::anim::Skeleton::closeMemory() */

void dice::anim::Skeleton::closeMemory(void)

{
  if (m_skeletonMemoryPool != (int *)0x0) {
    (**(code **)(*m_skeletonMemoryPool + 4))();
  }
  if (m_skeletonLargeBoneMemoryPool != (int *)0x0) {
    (**(code **)(*m_skeletonLargeBoneMemoryPool + 4))();
  }
  if (m_skeletonSmallBoneMemoryPool != (int *)0x0) {
    (**(code **)(*m_skeletonSmallBoneMemoryPool + 4))();
  }
  return;
}


