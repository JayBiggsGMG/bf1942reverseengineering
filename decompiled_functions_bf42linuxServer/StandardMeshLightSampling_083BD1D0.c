// Original: ~StandardMeshLightSampling
// Cleaned: StandardMeshLightSampling
// Address: 0x083BD1D0


/* dice::ref2::geom::StandardMeshLightSampling::~StandardMeshLightSampling() */

void __thiscall
dice::ref2::geom::StandardMeshLightSampling::~StandardMeshLightSampling
          (StandardMeshLightSampling *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uchar *__dest;
  uint uVar4;
  int local_2c [7];
  
  *(undefined ***)this = &PTR_addRef_086f53c8;
  if (*(int *)(this + 0x20) != 0) {
    uVar4 = 0;
    __dest = operator_new__(*(int *)(this + 0x18) * *(int *)(this + 0x14));
    memcpy(__dest,*(void **)(this + 0x20),*(int *)(this + 0x18) * *(int *)(this + 0x14));
    do {
      uVar4 = uVar4 + 1;
      filterTexture(__dest,*(uchar **)(this + 0x20),*(uint *)(this + 0x14),*(uint *)(this + 0x18));
    } while (uVar4 < 3);
    std::operator+((string *)local_2c,(string *)&Ref2Settings::m_workingFolder);
    saveTGA((string *)local_2c,*(uint *)(this + 0x14),*(uint *)(this + 0x18),__dest);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    operator_delete(__dest);
    operator_delete(*(void **)(this + 0x20));
  }
  iVar2 = *(int *)(this + 0x34);
  LOCK();
  piVar1 = (int *)(iVar2 + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar2 + -0xc));
  }
  for (iVar3 = *(int *)(this + 8); iVar3 != *(int *)(this + 0xc); iVar3 = iVar3 + 0x18) {
  }
  std::
  __simple_alloc<dice::ref2::geom::StandardMeshLightSampling::Sample,std::__default_alloc_template<true,0>>
  ::deallocate(*(Sample **)(this + 8),
               (*(int *)(this + 0x10) - (int)*(Sample **)(this + 8) >> 3) * -0x55555555);
  operator_delete(this);
  return;
}

