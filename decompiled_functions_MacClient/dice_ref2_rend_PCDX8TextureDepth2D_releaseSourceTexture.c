/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::releaseSourceTexture
 * Entry: 0023df34
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::releaseSourceTexture() */

longlong __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::releaseSourceTexture(PCDX8TextureDepth2D *this)

{
  ostream *this_00;
  longlong lVar1;
  string asStack_c0 [12];
  string asStack_b4 [12];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  lVar1 = 0;
  if (*(int **)(this + 0x20) != (int *)0x0) {
    lVar1 = (**(code **)(**(int **)(this + 0x20) + 8))();
    if (lVar1 != 0) {
      std::string::string(asStack_c0,"");
      std::string::string(asStack_b4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_c0,0,asStack_b4);
      this_00 = std::operator<<(aoStack_88,"releaseSourceTexture() release error:");
      std::ostream::operator<<(this_00,(uint)lVar1);
      Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_b4);
      std::string::~string(asStack_c0);
    }
    _g_d3dTextureCount = _g_d3dTextureCount + -1;
    *(undefined4 *)(this + 0x20) = 0;
  }
  return lVar1;
}


