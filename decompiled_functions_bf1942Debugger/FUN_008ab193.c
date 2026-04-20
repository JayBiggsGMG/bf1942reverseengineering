/*
 * Program: BF1942_r.exe
 * Function: FUN_008ab193
 * Entry: 008ab193
 * Naming: address-based
 */


void FUN_008ab193(int param_1,int param_2)

{
  int *piVar1;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_2 + 0x2c) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_2 + 0x2c);
  }
  thunk_FUN_0042fe2d(*(undefined4 *)(param_1 + 4),param_2 + 4);
  if (piVar1 != *(int **)(param_2 + 0x2c)) {
    do {
      local_10 = thunk_FUN_0047b0c1();
      local_c = 0;
      FUN_008ab193(local_14,piVar1[2]);
      FUN_008aaaf7(*(undefined4 *)(param_1 + 4),local_14);
      piVar1 = (int *)*piVar1;
      thunk_FUN_004838e0();
    } while (piVar1 != (int *)*(int *)(param_2 + 0x2c));
  }
  return;
}


