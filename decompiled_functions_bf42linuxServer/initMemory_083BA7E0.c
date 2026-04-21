// Original: initMemory
// Cleaned: initMemory
// Address: 0x083BA7E0


/* dice::ref2::geom::StandardMesh::initMemory() */

void __thiscall dice::ref2::geom::StandardMesh::initMemory(StandardMesh *this)

{
  uint in_EAX;
  
  mMemoryPool = createMemoryPool((ref2 *)0x144,0x144000,0,false,in_EAX);
  return;
}

