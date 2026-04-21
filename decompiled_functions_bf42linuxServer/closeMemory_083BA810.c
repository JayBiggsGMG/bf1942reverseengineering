// Original: closeMemory
// Cleaned: closeMemory
// Address: 0x083BA810


/* dice::ref2::geom::StandardMesh::closeMemory() */

void dice::ref2::geom::StandardMesh::closeMemory(void)

{
  (**(code **)(*mMemoryPool + 4))(mMemoryPool);
  return;
}

