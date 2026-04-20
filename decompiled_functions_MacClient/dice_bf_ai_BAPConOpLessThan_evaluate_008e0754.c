/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConOpLessThan<int>::evaluate
 * Entry: 008e0754
 * Naming: semantic
 */


/* dice::bf::ai::BAPConOpLessThan<int>::evaluate(dice::bf::ai::Bot*) */

ulonglong dice::bf::ai::BAPConOpLessThan<int>::evaluate(Bot *param_1)

{
  uint uVar1;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 8) + 8))();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 8))();
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + 8) ^ *(uint *)(*(int *)(param_1 + 0xc) + 8);
  return ((longlong)((int)uVar1 >> 1) - (ulonglong)(uVar1 & *(uint *)(*(int *)(param_1 + 0x14) + 8))
         << 0x20) >> 0x3f;
}


