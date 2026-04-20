// Original: setCollisionLod
// Cleaned: setCollisionLod
// Address: 0x083BC150


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::setCollisionLod(unsigned int) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
setCollisionLod(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                *this,uint param_1)

{
  int *piVar1;
  ostream *poVar2;
  int iVar3;
  undefined1 *puVar4;
  allocator *paVar5;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar3 = *(int *)(this + 0x24);
  if ((uint)(*(int *)(iVar3 + 0x104) - *(int *)(iVar3 + 0x100) >> 2) <= param_1) {
    std::string::string((string *)local_11c,"",local_12c);
    paVar5 = local_14c;
    puVar4 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar5);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar4,paVar5,iVar3);
    poVar2 = std::operator<<(local_fc,"Cannot set lod ");
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1);
    poVar2 = std::operator<<(poVar2," that exceeds the total number of lods ");
    std::ostream::operator<<
              (poVar2,*(int *)(*(int *)(this + 0x24) + 0x104) -
                      *(int *)(*(int *)(this + 0x24) + 0x100) >> 2);
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      iVar3 = *(int *)(this + 0x24);
    }
    else {
      iVar3 = *(int *)(this + 0x24);
    }
  }
  *(uint *)(iVar3 + 0xe4) = param_1;
  return;
}

