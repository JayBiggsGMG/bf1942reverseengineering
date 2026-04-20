/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshTemplate::createInstance
 * Entry: 003256c0
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshTemplate::createInstance() */

longlong __thiscall
dice::ref2::geom::StandardMeshTemplate::createInstance(StandardMeshTemplate *this)

{
  longlong lVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  if (StandardMesh::mMemoryPool == (int *)0x0) {
    std::string::string(asStack_c0,"");
    std::string::string(asStack_b4,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
    std::operator<<(aoStack_88,"mem err");
    Debug::~Debug(aDStack_a8);
    std::string::~string(asStack_b4);
    std::string::~string(asStack_c0);
  }
  lVar1 = (**(code **)(*StandardMesh::mMemoryPool + 0xc))(StandardMesh::mMemoryPool,0x148);
  if (lVar1 != 0) {
    StandardMesh::StandardMesh((StandardMesh *)lVar1,this);
  }
  return lVar1;
}


