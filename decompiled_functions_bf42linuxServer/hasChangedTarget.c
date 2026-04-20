// Original: hasChangedTarget
// Cleaned: hasChangedTarget
// Address: 0x0853BED0


/* dice::bf::ai::UrgencyMerger::hasChangedTarget(dice::bf::ai::Bot*) */

char __thiscall dice::bf::ai::UrgencyMerger::hasChangedTarget(UrgencyMerger *this,Bot *param_1)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = '\x01';
  iVar4 = 0;
  if (0 < *(int *)(this + 4)) {
    do {
      piVar1 = *(int **)(*(int *)(this + 0xc) + iVar4 * 4);
      cVar2 = cVar3;
      if (((piVar1 != (int *)0x0) && (cVar2 = '\0', cVar3 != '\0')) &&
         (cVar3 = (**(code **)(*piVar1 + 0x14))
                            (*(undefined4 *)(*(int *)(this + 0xc) + iVar4 * 4),param_1,cVar3,cVar3),
         cVar3 != '\0')) {
        cVar2 = '\x01';
      }
      cVar3 = cVar2;
      iVar4 = iVar4 + 1;
    } while ((cVar3 != '\0') && (iVar4 < *(int *)(this + 4)));
  }
  return cVar3;
}

