// Original: evaluate
// Cleaned: evaluate
// Address: 0x0859DA60


/* dice::bf::ai::BAPConOpLessThan<float>::evaluate(dice::bf::ai::Bot*) */

bool dice::bf::ai::BAPConOpLessThan<float>::evaluate(Bot *param_1)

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
  return *(float *)(*(int *)(param_1 + 0xc) + 8) < *(float *)(*(int *)(param_1 + 0x14) + 8);
}

