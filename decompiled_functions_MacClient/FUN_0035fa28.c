/*
 * Program: Battlefield 1942
 * Function: FUN_0035fa28
 * Entry: 0035fa28
 * Naming: address-based
 */


void FUN_0035fa28(int param_1)

{
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x24) << 1;
  *(undefined2 *)(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x44) * 2 + -2) = 0;
  _memset(*(void **)(param_1 + 0x3c),0,(*(int *)(param_1 + 0x44) + -1) * 2);
  *(uint *)(param_1 + 0x78) = (uint)*(ushort *)(&DAT_00923d8a + *(int *)(param_1 + 0x7c) * 0xc);
  *(uint *)(param_1 + 0x84) = (uint)*(ushort *)(&DAT_00923d88 + *(int *)(param_1 + 0x7c) * 0xc);
  *(uint *)(param_1 + 0x88) = (uint)*(ushort *)(&DAT_00923d8c + *(int *)(param_1 + 0x7c) * 0xc);
  *(uint *)(param_1 + 0x74) = (uint)*(ushort *)(&DAT_00923d8e + *(int *)(param_1 + 0x7c) * 0xc);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
  *(undefined4 *)(param_1 + 0x58) = 2;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}


