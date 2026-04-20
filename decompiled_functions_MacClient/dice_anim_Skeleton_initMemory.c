/*
 * Program: Battlefield 1942
 * Function: dice::anim::Skeleton::initMemory
 * Entry: 003b7a00
 * Naming: semantic
 */


/* dice::anim::Skeleton::initMemory() */

void dice::anim::Skeleton::initMemory(void)

{
  m_skeletonMemoryPool = ref2::createMemoryPool(0x30,0x3000,0,0);
  m_skeletonLargeBoneMemoryPool = ref2::createMemoryPool(0x4880,0x488000,0,0);
  m_skeletonSmallBoneMemoryPool = ref2::createMemoryPool(0x910,0x244000,0,0);
  return;
}


