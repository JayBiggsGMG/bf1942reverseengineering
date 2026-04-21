// Original: hasChanged
// Cleaned: hasChanged
// Address: 0x0853BFA0


/* dice::bf::ai::UrgencyMerger::hasChanged(dice::bf::ai::Bot*, float, float) */

bool __thiscall
dice::bf::ai::UrgencyMerger::hasChanged
          (UrgencyMerger *this,Bot *param_1,float param_2,float param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  
  bVar5 = false;
  iVar6 = 0;
  bVar2 = false;
  if (0 < *(int *)(this + 4)) {
    do {
      piVar1 = *(int **)(*(int *)(this + 0xc) + iVar6 * 4);
      bVar5 = bVar2;
      if ((piVar1 != (int *)0x0) &&
         (((bVar5 = false, bVar2 ||
           (uVar4 = (**(code **)(*piVar1 + 0x18))
                              (*(undefined4 *)(*(int *)(this + 0xc) + iVar6 * 4),param_1,param_2,
                               param_3), (char)uVar4 != '\0')) ||
          (cVar3 = (**(code **)(**(int **)(*(int *)(this + 0xc) + iVar6 * 4) + 0x14))
                             (*(undefined4 *)(*(int *)(this + 0xc) + iVar6 * 4),param_1,uVar4,uVar4)
          , cVar3 != '\0')))) {
        bVar5 = true;
      }
      iVar6 = iVar6 + 1;
    } while ((bVar5 == false) && (bVar2 = bVar5, iVar6 < *(int *)(this + 4)));
  }
  return bVar5;
}

