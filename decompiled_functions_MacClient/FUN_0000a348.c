/*
 * Program: Battlefield 1942
 * Function: FUN_0000a348
 * Entry: 0000a348
 * Naming: address-based
 */


void FUN_0000a348(int param_1,int param_2)

{
  if ((*(ushort *)(param_1 + 0xe) & 0x200) != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
  }
  if ((*(ushort *)(param_1 + 0xe) & 0x100) != 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
  }
  if ((*(ushort *)(param_1 + 0xe) & 0x800) == 0) {
    return;
  }
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x20;
  return;
}


