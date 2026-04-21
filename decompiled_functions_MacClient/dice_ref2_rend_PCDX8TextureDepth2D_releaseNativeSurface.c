/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::PCDX8TextureDepth2D::releaseNativeSurface
 * Entry: 0023e024
 * Naming: semantic
 */


/* dice::ref2::rend::PCDX8TextureDepth2D::releaseNativeSurface() */

ulonglong __thiscall
dice::ref2::rend::PCDX8TextureDepth2D::releaseNativeSurface(PCDX8TextureDepth2D *this)

{
  int *piVar1;
  ostream *poVar2;
  ulonglong uVar3;
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  piVar1 = *(int **)(this + 0x1c);
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    if ((*(uint *)(this + 0x34) & 8) == 0) {
      uVar3 = (**(code **)(*piVar1 + 8))();
      if ((uVar3 & 0xffffffff) != 1) {
        std::string::string(asStack_158,"");
        std::string::string(asStack_164,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_158,0,asStack_164);
        poVar2 = std::operator<<(aoStack_90,"releaseNativeSurface() release error:");
        std::ostream::operator<<(poVar2,(uint)uVar3);
        Debug::~Debug(aDStack_b0);
        std::string::~string(asStack_164);
        std::string::~string(asStack_158);
      }
    }
    else {
      uVar3 = (**(code **)(*piVar1 + 8))();
      if ((uVar3 & 0xffffffff) != 1) {
        std::string::string(asStack_170,"");
        std::string::string(asStack_164,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_170,0,asStack_164);
        poVar2 = std::operator<<(aoStack_128,"releaseNativeSurface() release error:");
        std::ostream::operator<<(poVar2,(uint)uVar3);
        Debug::~Debug(aDStack_148);
        std::string::~string(asStack_164);
        std::string::~string(asStack_170);
      }
      _g_d3dTextureCount = _g_d3dTextureCount + -1;
    }
    *(undefined4 *)(this + 0x1c) = 0;
  }
  return uVar3;
}


