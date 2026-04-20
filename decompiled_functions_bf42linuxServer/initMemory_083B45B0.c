// Original: initMemory
// Cleaned: initMemory
// Address: 0x083B45B0


/* dice::ref2::geom::SkeletonCollisionMesh::initMemory() */

void __thiscall dice::ref2::geom::SkeletonCollisionMesh::initMemory(SkeletonCollisionMesh *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x38,0x3800,0,false,in_EAX);
  return;
}

