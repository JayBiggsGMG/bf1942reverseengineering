// Original: closeMemory
// Cleaned: closeMemory
// Address: 0x083B45E0


/* dice::ref2::geom::SkeletonCollisionMesh::closeMemory() */

void dice::ref2::geom::SkeletonCollisionMesh::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))(mMemoryPool);
  return;
}

