// Original: removeMesh
// Cleaned: removeMesh
// Address: 0x083BE6B0


/* dice::ref2::geom::StandardMeshRenderer::removeMesh(dice::ref2::geom::IStandardMesh*) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::removeMesh
          (StandardMeshRenderer *this,IStandardMesh *param_1)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *__dest;
  void *__src;
  undefined1 *puVar5;
  allocator *paVar6;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  __src = *(void **)(this + 0x38);
  pvVar3 = *(void **)(this + 0x3c);
  if (__src != pvVar3) {
    pvVar4 = (void *)((int)__src + 4);
    __dest = __src;
    do {
      __src = pvVar4;
      if (*(IStandardMesh **)((int)__src + -4) == param_1) {
        if (__src != pvVar3) {
          memmove(__dest,__src,(int)pvVar3 - (int)__src);
        }
        *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + -4;
        return;
      }
      pvVar4 = (void *)((int)__dest + 8);
      __dest = __src;
    } while (__src != pvVar3);
  }
  std::string::string((string *)local_15c,"",local_14c);
  paVar6 = local_12c;
  puVar5 = &DAT_08663f96;
  std::string::string((string *)local_13c,"",paVar6);
  Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar5,paVar6,__src);
  std::operator<<(local_fc,"Couldn\'t find StandardMesh in list");
  Debug::~Debug(local_10c);
  LOCK();
  piVar1 = (int *)(local_13c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_15c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
  }
  return;
}

