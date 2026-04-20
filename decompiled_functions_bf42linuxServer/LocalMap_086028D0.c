// Original: ~LocalMap
// Cleaned: LocalMap
// Address: 0x086028D0


/* dice::bf::ai::LocalMap::~LocalMap() */

void __thiscall dice::bf::ai::LocalMap::~LocalMap(LocalMap *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar5 = *(uint *)(this + 0x28);
  pvVar4 = *(void **)(this + 0x3c);
  do {
    piVar2 = *(int **)((int)pvVar4 + uVar6 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
      uVar5 = *(uint *)(this + 0x28);
      pvVar4 = *(void **)(this + 0x3c);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 <= uVar5);
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  iVar3 = *(int *)(this + 8);
  LOCK();
  piVar2 = (int *)(iVar3 + -4);
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  if (iVar1 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  return;
}

