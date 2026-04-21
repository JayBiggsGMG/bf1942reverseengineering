// Original: ~PatchTerrainTemplate
// Cleaned: PatchTerrainTemplate
// Address: 0x083DF770


/* dice::ref2::geom::PatchTerrainTemplate::~PatchTerrainTemplate() */

void __thiscall
dice::ref2::geom::PatchTerrainTemplate::~PatchTerrainTemplate(PatchTerrainTemplate *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(this + 0x68);
  *(undefined ***)this = &PTR_addRef_086f6c28;
  *(undefined ***)(this + 8) = &PTR_addRef_086f6cec;
  terrainActive = 0;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  iVar3 = *(int *)(this + 0x48);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x24);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x20);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x18);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x14);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  iVar3 = *(int *)(this + 0x10);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  operator_delete(this);
  return;
}

