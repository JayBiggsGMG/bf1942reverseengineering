/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UrgencyMerger::reset
 * Entry: 00707354
 * Naming: semantic
 */


/* dice::bf::ai::UrgencyMerger::reset(dice::bf::ai::Bot*) */

void __thiscall dice::bf::ai::UrgencyMerger::reset(UrgencyMerger *this,Bot *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(this + 4); iVar2 = iVar2 + 1) {
    piVar1 = *(int **)(*(int *)(this + 0xc) + iVar3);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x24))(piVar1,param_1);
    }
    iVar3 = iVar3 + 4;
  }
  return;
}


