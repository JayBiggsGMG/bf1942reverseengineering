// Original: quotientChanged
// Cleaned: quotientChanged
// Address: 0x0853BF30


/* dice::bf::ai::UrgencyMerger::quotientChanged(dice::bf::ai::Bot*, float, float) */

bool __thiscall
dice::bf::ai::UrgencyMerger::quotientChanged
          (UrgencyMerger *this,Bot *param_1,float param_2,float param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  
  bVar4 = true;
  iVar5 = 0;
  bVar2 = true;
  if (0 < *(int *)(this + 4)) {
    do {
      piVar1 = *(int **)(*(int *)(this + 0xc) + iVar5 * 4);
      bVar4 = bVar2;
      if (((piVar1 != (int *)0x0) && (bVar4 = false, bVar2)) &&
         (cVar3 = (**(code **)(*piVar1 + 0x18))
                            (*(undefined4 *)(*(int *)(this + 0xc) + iVar5 * 4),param_1,param_2,
                             param_3), cVar3 != '\0')) {
        bVar4 = true;
      }
      iVar5 = iVar5 + 1;
    } while ((bVar4 != false) && (bVar2 = bVar4, iVar5 < *(int *)(this + 4)));
  }
  return bVar4;
}

