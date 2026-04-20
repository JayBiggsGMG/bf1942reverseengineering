// Original: initMemory
// Cleaned: initMemory
// Address: 0x08384230


/* dice::ref2::geom::AnimatedMesh::initMemory() */

void __thiscall dice::ref2::geom::AnimatedMesh::initMemory(AnimatedMesh *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x18c,0x63000,0,false,in_EAX);
  return;
}

