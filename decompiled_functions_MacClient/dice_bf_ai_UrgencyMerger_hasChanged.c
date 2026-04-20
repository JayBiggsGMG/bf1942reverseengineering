/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UrgencyMerger::hasChanged
 * Entry: 00707274
 * Naming: semantic
 */


/* dice::bf::ai::UrgencyMerger::hasChanged(dice::bf::ai::Bot*, float, float) */

longlong __thiscall
dice::bf::ai::UrgencyMerger::hasChanged
          (UrgencyMerger *this,Bot *param_1,float param_2,float param_3)

{
  int *piVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  
  dVar7 = (double)param_3;
  dVar6 = (double)param_2;
  lVar3 = 0;
  iVar5 = 0;
  for (iVar4 = 0; (lVar3 == 0 && (iVar4 < *(int *)(this + 4))); iVar4 = iVar4 + 1) {
    piVar1 = *(int **)(*(int *)(this + 0xc) + iVar5);
    if (piVar1 != (int *)0x0) {
      lVar3 = 0;
      cVar2 = (**(code **)(*piVar1 + 0x18))(dVar6,dVar7,piVar1,param_1);
      if ((cVar2 != '\0') ||
         (cVar2 = (**(code **)(**(int **)(*(int *)(this + 0xc) + iVar5) + 0x14))
                            (*(int **)(*(int *)(this + 0xc) + iVar5),param_1), cVar2 != '\0')) {
        lVar3 = 1;
      }
    }
    iVar5 = iVar5 + 4;
  }
  return lVar3;
}


