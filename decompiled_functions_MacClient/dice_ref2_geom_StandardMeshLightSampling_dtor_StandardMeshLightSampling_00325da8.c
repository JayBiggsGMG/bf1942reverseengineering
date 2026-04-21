/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshLightSampling::~StandardMeshLightSampling
 * Entry: 00325da8
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshLightSampling::~StandardMeshLightSampling() */

void __thiscall
dice::ref2::geom::StandardMeshLightSampling::~StandardMeshLightSampling
          (StandardMeshLightSampling *this)

{
  uchar *puVar1;
  uint uVar2;
  string asStack_20 [32];
  
  *(undefined ***)this = &PTR_addRef_009213dc;
  if (*(int *)(this + 0x20) != 0) {
    puVar1 = operator_new__(*(int *)(this + 0x14) * *(int *)(this + 0x18));
    _memcpy(puVar1,*(void **)(this + 0x20),*(int *)(this + 0x14) * *(int *)(this + 0x18));
    uVar2 = 0;
    do {
      filterTexture(puVar1,*(uchar **)(this + 0x20),*(uint *)(this + 0x14),*(uint *)(this + 0x18));
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
    std::operator+(asStack_20,&Ref2Settings::m_workingFolder,(longlong)(int)this + 0x34);
    saveTGA(asStack_20,*(uint *)(this + 0x14),*(uint *)(this + 0x18),puVar1);
    std::string::~string(asStack_20);
    operator_delete(puVar1);
    operator_delete(*(void **)(this + 0x20));
  }
  std::string::~string((string *)(this + 0x34));
  std::
  __vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
                    *)(this + 8));
  operator_delete(this);
  return;
}


