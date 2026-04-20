/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::removeTree
 * Entry: 00337764
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::removeTree(dice::ref2::geom::ITreeMesh*) */

void __thiscall dice::ref2::geom::TreeRenderer::removeTree(TreeRenderer *this,ITreeMesh *param_1)

{
  int *piVar1;
  int *piVar2;
  uint local_d0;
  string asStack_cc [12];
  string asStack_c0 [16];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  piVar1 = *(int **)(this + 0x20);
  piVar2 = piVar1 + *(int *)(this + 0x24);
  while( true ) {
    if (piVar1 == piVar2) {
      std::string::string(asStack_cc,"");
      std::string::string(asStack_c0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_cc,0,asStack_c0);
      std::operator<<(aoStack_90,"Couldn\'t find treemesh in list");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_c0);
      std::string::~string(asStack_cc);
      return;
    }
    if ((ITreeMesh *)*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  local_d0 = (uint)local_d0._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::erase
            ((longlong)(int)this + 0x20,piVar1,local_d0);
  return;
}


