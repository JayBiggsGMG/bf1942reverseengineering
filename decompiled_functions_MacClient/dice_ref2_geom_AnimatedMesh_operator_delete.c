/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::operator.delete
 * Entry: 0085d550
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::operator delete(void*) */

void __thiscall dice::ref2::geom::AnimatedMesh::operator_delete(AnimatedMesh *this,void *param_1)

{
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (mMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  (**(code **)(*mMemoryPool + 0x10))(mMemoryPool,this);
  return;
}


