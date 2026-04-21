// Original: evaluate
// Cleaned: evaluate
// Address: 0x085B7850


/* dice::bf::ai::BAPConOpLessThan<int>::evaluate(dice::bf::ai::Bot*) */

bool dice::bf::ai::BAPConOpLessThan<int>::evaluate(Bot *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return *(int *)(*(int *)(param_1 + 0xc) + 8) < *(int *)(*(int *)(param_1 + 0x14) + 8);
}

