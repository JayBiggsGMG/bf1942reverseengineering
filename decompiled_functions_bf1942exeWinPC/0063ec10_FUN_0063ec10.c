// Function: FUN_0063ec10
// Address: 0063ec10


undefined4 __fastcall FUN_0063ec10(int param_1)

{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x78) = 0;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xa8) + *(int *)(param_1 + 0xb0) * 0x14);
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x7c) = *puVar1;
  *(undefined4 *)(param_1 + 0x80) = puVar1[1];
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
  (**(code **)(**(int **)(param_1 + 0x90) + 0xa0))
            (*(int **)(param_1 + 0x90),(undefined4 *)(param_1 + 0x74));
  return 1;
}


