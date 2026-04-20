/*
 * Program: BF1942_r.exe
 * Function: FUN_00782ccb
 * Entry: 00782ccb
 * Naming: address-based
 */


undefined4 FUN_00782ccb(void)

{
  int in_ECX;
  
  (**(code **)(**(int **)(in_ECX + 0x470) + 0x54))(*(undefined4 *)(in_ECX + 0x144),&DAT_00af4230);
  FUN_008f27c0(*(undefined4 *)(in_ECX + 0x144));
  FUN_008f27c0(*(undefined4 *)(in_ECX + 0x144));
  *(undefined1 *)(in_ECX + 0x474) = 0;
  *(undefined1 *)(in_ECX + 0x47c) = 0;
  FUN_008f2847(0);
  FUN_008f2847(0);
  *(undefined1 *)(DAT_00c1c248 + 0x14f) = 0;
  return 1;
}


