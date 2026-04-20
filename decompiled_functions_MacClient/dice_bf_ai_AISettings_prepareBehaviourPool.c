/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AISettings::prepareBehaviourPool
 * Entry: 00725720
 * Naming: semantic
 */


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
    iVar5 = 0;
    *(void **)(this + 0x38) = pvVar1;
    for (iVar4 = 0; iVar4 < *(int *)(this + 0xc); iVar4 = iVar4 + 1) {
      pvVar1 = operator_new__(*(int *)(this + 0x10) << 2);
      iVar2 = 0;
      *(void **)(*(int *)(this + 0x38) + iVar5) = pvVar1;
      for (iVar3 = 0; iVar3 < *(int *)(this + 0x10); iVar3 = iVar3 + 1) {
        *(undefined4 *)(*(int *)(iVar5 + *(int *)(this + 0x38)) + iVar2) = 0;
        iVar2 = iVar2 + 4;
      }
      iVar5 = iVar5 + 4;
    }
    pvVar1 = operator_new__(*(int *)(this + 0xc) << 2);
    *(void **)(this + 0x3c) = pvVar1;
    iVar5 = 0;
    for (iVar4 = 0; iVar4 < *(int *)(this + 0xc); iVar4 = iVar4 + 1) {
      *(undefined4 *)(*(int *)(this + 0x3c) + iVar5) = 0xffffffff;
      iVar5 = iVar5 + 4;
    }
  }
  return;
}


