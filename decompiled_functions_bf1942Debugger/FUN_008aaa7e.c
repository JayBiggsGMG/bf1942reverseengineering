/*
 * Program: BF1942_r.exe
 * Function: FUN_008aaa7e
 * Entry: 008aaa7e
 * Naming: address-based
 */


void FUN_008aaa7e(int param_1,int param_2)

{
  int *piVar1;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_2 + 0x2c) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_2 + 0x2c);
  }
  FUN_008aa74d(*(undefined4 *)(param_1 + 4),param_2 + 0x24);
  if (piVar1 != *(int **)(param_2 + 0x2c)) {
    do {
      local_10 = FUN_00825cae();
      local_c = 0;
      FUN_008aaa7e(local_14,piVar1[2]);
      FUN_008aa98d(*(undefined4 *)(param_1 + 4),local_14);
      piVar1 = (int *)*piVar1;
      FUN_00826678();
    } while (piVar1 != (int *)*(int *)(param_2 + 0x2c));
  }
  return;
}


