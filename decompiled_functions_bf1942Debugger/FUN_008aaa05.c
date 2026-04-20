/*
 * Program: BF1942_r.exe
 * Function: FUN_008aaa05
 * Entry: 008aaa05
 * Naming: address-based
 */


void FUN_008aaa05(int param_1,int param_2)

{
  int *piVar1;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_2 + 0x2c) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_2 + 0x2c);
  }
  thunk_FUN_004ac054(*(undefined4 *)(param_1 + 4),param_2 + 0x20);
  if (piVar1 != *(int **)(param_2 + 0x2c)) {
    do {
      local_10 = thunk_FUN_004987ed();
      local_c = 0;
      FUN_008aaa05(local_14,piVar1[2]);
      FUN_008aa95d(*(undefined4 *)(param_1 + 4),local_14);
      piVar1 = (int *)*piVar1;
      thunk_FUN_00498ccf();
    } while (piVar1 != (int *)*(int *)(param_2 + 0x2c));
  }
  return;
}


