// Original: preparePlanGeneratorPool
// Cleaned: preparePlanGeneratorPool
// Address: 0x0848B240


/* dice::bf::ai::AISettings::preparePlanGeneratorPool() */

void __thiscall dice::bf::ai::AISettings::preparePlanGeneratorPool(AISettings *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(this + 0x40) == 0) {
    iVar5 = 0;
    pvVar2 = operator_new__(*(int *)(this + 0xc) << 2);
    *(void **)(this + 0x40) = pvVar2;
    if (0 < *(int *)(this + 0xc)) {
      iVar3 = *(int *)(this + 0x10);
      do {
        iVar1 = *(int *)(this + 0x40);
        pvVar2 = operator_new__(iVar3 << 2);
        iVar4 = 0;
        *(void **)(iVar1 + iVar5 * 4) = pvVar2;
        iVar3 = *(int *)(this + 0x10);
        if (0 < iVar3) {
          do {
            *(undefined4 *)(*(int *)(*(int *)(this + 0x40) + iVar5 * 4) + iVar4 * 4) = 0;
            iVar4 = iVar4 + 1;
            iVar3 = *(int *)(this + 0x10);
          } while (iVar4 < iVar3);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(this + 0xc));
    }
  }
  return;
}

