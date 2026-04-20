/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlareGeom::LensFlareGeom
 * Entry: 0008d968
 * Naming: semantic
 */


/* dice::ref2::world::LensFlareGeom::LensFlareGeom(dice::ref2::world::LensFlare&) */

void __thiscall
dice::ref2::world::LensFlareGeom::LensFlareGeom(LensFlareGeom *this,LensFlare *param_1)

{
  LensFlareGeom *pLVar1;
  char cVar3;
  undefined4 uVar2;
  uint local_190;
  uint local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  string asStack_17c [12];
  string asStack_170 [12];
  string asStack_164 [12];
  string asStack_158 [16];
  Debug aDStack_148 [32];
  ostream aoStack_128 [120];
  Debug aDStack_b0 [32];
  ostream aoStack_90 [144];
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967810;
  *(undefined **)this = &DAT_009677d8;
  *(undefined ***)this = &PTR_addRef_008f7cc0;
  pLVar1 = this + 8;
  *(undefined4 *)(this + 4) = 1;
  do {
    *(float *)pLVar1 = 0.0;
    *(float *)(pLVar1 + 4) = 0.0;
    *(float *)(pLVar1 + 8) = 0.0;
    *(float *)(pLVar1 + 0xc) = 0.0;
    *(float *)(pLVar1 + 0x10) = 0.0;
    pLVar1 = pLVar1 + 0x14;
  } while (pLVar1 != this + 0x58);
  this[0x58] = (LensFlareGeom)0x0;
  *(float *)(this + 0x5c) = 30.0;
  *(float *)(this + 0x60) = 30.0;
  *(float *)(this + 0xc4) = 0.0;
  *(float *)(this + 200) = 0.0;
  *(float *)(this + 0xcc) = 0.0;
  *(float *)(this + 0xd0) = 0.0;
  *(float *)(this + 0xd4) = 0.0;
  *(float *)(this + 0xd8) = 0.0;
  *(float *)(this + 0xdc) = 0.0;
  *(float *)(this + 0xe0) = 0.0;
  this[0xe4] = (LensFlareGeom)0x1;
  *(LensFlare **)(this + 0xec) = param_1;
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x10c) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  if (*(uint *)(this + 0x10c) < (uint)(*(int *)(param_1 + 0x114) << 2)) {
    local_190 = local_190 & 0xffffff;
    std::
    __vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
    ::reallocate_copy(this + 0x104,*(int *)(param_1 + 0x114) << 2,local_190);
  }
  std::
  __vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
  ::resize((__vec_deleter<dice::ref2::world::LensFlareVertex,std::allocator<dice::ref2::world::LensFlareVertex>>
            *)(this + 0x104),*(int *)(param_1 + 0x114) << 2);
  *(int *)(this + 0x110) = *(int *)(param_1 + 0x114) + -1;
  cVar3 = initOcclusionQuad();
  if (cVar3 == '\0') {
    std::string::string(asStack_17c,"");
    std::string::string(asStack_170,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_148,4,asStack_17c,0,asStack_170);
    std::operator<<(aoStack_128,"Lensflare geom failed in constructor.");
    Debug::~Debug(aDStack_148);
    std::string::~string(asStack_170);
    std::string::~string(asStack_17c);
  }
  *(float *)(this + 0xf4) = 1.0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(int *)(this + 0xa4) = mCounterID;
  mCounterID = mCounterID + 1;
  *(int *)(this + 0xb4) = mCounterID;
  mCounterID = mCounterID + 1;
  *(float *)(this + 0xf8) = 1.0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(int *)(this + 0xa8) = mCounterID;
  mCounterID = mCounterID + 1;
  *(int *)(this + 0xb8) = mCounterID;
  mCounterID = mCounterID + 1;
  *(float *)(this + 0xfc) = 1.0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(int *)(this + 0xac) = mCounterID;
  mCounterID = mCounterID + 1;
  *(int *)(this + 0xbc) = mCounterID;
  mCounterID = mCounterID + 1;
  *(float *)(this + 0x100) = 1.0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(int *)(this + 0xb0) = mCounterID;
  mCounterID = mCounterID + 1;
  *(int *)(this + 0xc0) = mCounterID;
  mCounterID = mCounterID + 1;
  if (*(int *)(this + 0x118) == 0) {
    local_188 = 0;
    local_184 = 0;
    local_180 = 0;
    local_18c = (uint)local_18c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (&local_188,&LensFlareVertex::m_format,local_18c);
    std::string::string(asStack_164,"Shaders/FlareShader");
    uVar2 = (**(code **)(*rend::renderer + 0x24))(rend::renderer,asStack_164,&local_188);
    if (*(int **)(this + 0x118) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x118) + 4))();
      *(undefined4 *)(this + 0x118) = 0;
    }
    *(undefined4 *)(this + 0x118) = uVar2;
    std::string::~string(asStack_164);
    if ((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25 != 0) {
      std::string::string(asStack_158,"");
      std::string::string(asStack_170,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b0,4,asStack_158,0,asStack_170);
      std::operator<<(aoStack_90,"Error loading: Shaders/FlareShader vertex shader");
      Debug::~Debug(aDStack_b0);
      std::string::~string(asStack_170);
      std::string::~string(asStack_158);
    }
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
              ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_188);
  }
  return;
}


