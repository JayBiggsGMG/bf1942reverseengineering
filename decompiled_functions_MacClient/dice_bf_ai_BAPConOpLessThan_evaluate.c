/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOpLessThan<float>::evaluate
 * Entry: 008dfa64
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOpLessThan<float>::evaluate(dice::bf::ai::Bot*) */

uint dice::bf::ai::BAPConOpLessThan<float>::evaluate(Bot *param_1)

{
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 8))();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 8))();
  }
  return ((uint)(byte)((*(float *)(*(int *)(param_1 + 0xc) + 8) <
                       *(float *)(*(int *)(param_1 + 0x14) + 8)) << 3) << 0x1c) >> 0x1f;
}


