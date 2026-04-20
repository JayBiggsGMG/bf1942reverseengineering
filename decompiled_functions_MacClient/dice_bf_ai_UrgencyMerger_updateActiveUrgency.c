/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UrgencyMerger::updateActiveUrgency
 * Entry: 0070705c
 * Naming: semantic
 */


/* dice::bf::ai::UrgencyMerger::updateActiveUrgency(dice::bf::ai::Bot*) */

double __thiscall dice::bf::ai::UrgencyMerger::updateActiveUrgency(UrgencyMerger *this,Bot *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  
  iVar4 = 0;
  *(undefined4 *)(this + 0x10) = 0;
  dVar6 = 0.0;
  for (iVar3 = 0; iVar3 < *(int *)(this + 4); iVar3 = iVar3 + 1) {
    piVar1 = *(int **)(*(int *)(this + 0xc) + iVar4);
    if (piVar1 == (int *)0x0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = (double)(**(code **)(*piVar1 + 0x10))(piVar1,param_1);
    }
    if (dVar6 < dVar5) {
      uVar2 = (**(code **)(**(int **)(*(int *)(this + 0xc) + iVar4) + 0x20))();
      *(undefined4 *)(this + 0x10) = uVar2;
      dVar6 = dVar5;
    }
    iVar4 = iVar4 + 4;
  }
  return dVar6;
}


