// Original: reset
// Cleaned: reset
// Address: 0x0853C020


/* dice::bf::ai::UrgencyMerger::reset(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::UrgencyMerger::reset(UrgencyMerger *this,Bot *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(this + 4);
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(this + 0xc) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x24))
                  (*(undefined4 *)(*(int *)(this + 0xc) + iVar3 * 4),param_1,iVar2,iVar2);
        iVar2 = *(int *)(this + 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

