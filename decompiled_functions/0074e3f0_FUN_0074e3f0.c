// Function: FUN_0074e3f0
// Address: 0074e3f0


void FUN_0074e3f0(void)

{
  if (DAT_00a89f7c != (undefined4 *)0x0) {
    (**(code **)(*(int *)*DAT_00a89f7c + 4))();
    if ((undefined4 *)DAT_00a89f7c[1] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)DAT_00a89f7c[1])(1);
    }
    FUN_0045bb60(DAT_00a89f7c);
    DAT_00a89f7c = (undefined4 *)0x0;
  }
  return;
}


