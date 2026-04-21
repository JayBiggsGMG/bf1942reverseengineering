// Original: prepareBehaviourPool
// Cleaned: prepareBehaviourPool
// Address: 0x0848B180


/* dice::bf::ai::AISettings::prepareBehaviourPool() */

void __thiscall dice::bf::ai::AISettings::prepareBehaviourPool(AISettings *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(this + 0x38) == 0) {
    pvVar1 = operator_new__(*(int *)(this + 0xc) << 2);
    iVar5 = *(int *)(this + 0xc);
    *(void **)(this + 0x38) = pvVar1;
    if (0 < iVar5) {
      iVar2 = *(int *)(this + 0x10);
      iVar4 = 0;
      do {
        iVar5 = *(int *)(this + 0x38);
        pvVar1 = operator_new__(iVar2 << 2);
        iVar3 = 0;
        *(void **)(iVar5 + iVar4 * 4) = pvVar1;
        iVar2 = *(int *)(this + 0x10);
        if (0 < iVar2) {
          do {
            *(undefined4 *)(*(int *)(*(int *)(this + 0x38) + iVar4 * 4) + iVar3 * 4) = 0;
            iVar3 = iVar3 + 1;
            iVar2 = *(int *)(this + 0x10);
          } while (iVar3 < iVar2);
        }
        iVar4 = iVar4 + 1;
        iVar5 = *(int *)(this + 0xc);
      } while (iVar4 < iVar5);
    }
    pvVar1 = operator_new__(iVar5 * 4);
    *(void **)(this + 0x3c) = pvVar1;
    if (0 < *(int *)(this + 0xc)) {
      iVar5 = 0;
      do {
        *(undefined4 *)(*(int *)(this + 0x3c) + iVar5 * 4) = 0xffffffff;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(this + 0xc));
    }
  }
  return;
}

