/*
 * Program: BF1942_r.exe
 * Function: FUN_008456de
 * Entry: 008456de
 * Naming: address-based
 */


void FUN_008456de(void)

{
  if (DAT_00d3520c != (undefined4 *)0x0) {
    (**(code **)(*(int *)*DAT_00d3520c + 4))();
    if ((undefined4 *)DAT_00d3520c[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)DAT_00d3520c[1])(1);
    }
    thunk_FUN_00494f3a(DAT_00d3520c);
    DAT_00d3520c = (undefined4 *)0x0;
  }
  return;
}


