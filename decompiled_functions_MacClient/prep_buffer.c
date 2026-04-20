/*
 * Program: Battlefield 1942
 * Function: ___prep_buffer
 * Entry: 00793270
 * Naming: semantic
 */


void ___prep_buffer(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x2c) =
       *(int *)(param_1 + 0x24) - (*(uint *)(param_1 + 0x1c) & *(uint *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  return;
}


