// Function: FUN_005a9380
// Address: 005a9380


void FUN_005a9380(void)

{
  undefined4 *puVar1;
  
  if (DAT_009ab604 != 0) {
    if (DAT_009ab600 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1 = (undefined4 *)*DAT_009ab600;
    }
    if (puVar1 != DAT_009ab600) {
      do {
        (**(code **)(*(int *)puVar1[2] + 0x28))();
        puVar1 = (undefined4 *)*puVar1;
      } while (puVar1 != DAT_009ab600);
    }
  }
  return;
}


