// Function: FUN_007a58f0
// Address: 007a58f0


undefined4 * __fastcall FUN_007a58f0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_LAB_0093a0c0;
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 3) = 0;
  if (DAT_00a8bd78 != 0) {
    puVar2 = *(undefined4 **)(DAT_00a8bd78 + 4);
    piVar1 = (int *)(DAT_00a8bd78 + 8);
    if (puVar2 != (undefined4 *)*piVar1) {
      do {
        (*(code *)**(undefined4 **)*puVar2)(param_1);
        puVar2 = puVar2 + 1;
      } while (puVar2 != (undefined4 *)*piVar1);
    }
  }
  return param_1;
}


