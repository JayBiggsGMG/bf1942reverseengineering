// Original: closeMemory
// Cleaned: closeMemory
// Address: 0x08384260


/* dice::ref2::geom::AnimatedMesh::closeMemory() */

void dice::ref2::geom::AnimatedMesh::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))(mMemoryPool);
  return;
}

