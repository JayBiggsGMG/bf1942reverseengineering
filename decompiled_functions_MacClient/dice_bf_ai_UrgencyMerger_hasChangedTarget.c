/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UrgencyMerger::hasChangedTarget
 * Entry: 0070711c
 * Naming: semantic
 */


/* dice::bf::ai::UrgencyMerger::hasChangedTarget(dice::bf::ai::Bot*) */

longlong __thiscall dice::bf::ai::UrgencyMerger::hasChangedTarget(UrgencyMerger *this,Bot *param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  lVar4 = 1;
  iVar6 = 0;
  for (iVar5 = 0; (lVar4 != 0 && (iVar5 < *(int *)(this + 4))); iVar5 = iVar5 + 1) {
    piVar1 = *(int **)(*(int *)(this + 0xc) + iVar6);
    if ((piVar1 != (int *)0x0) &&
       ((bVar2 = lVar4 != 0, lVar4 = 0, bVar2 &&
        (cVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_1), cVar3 != '\0')))) {
      lVar4 = 1;
    }
    iVar6 = iVar6 + 4;
  }
  return lVar4;
}


