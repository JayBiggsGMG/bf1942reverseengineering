// Function: FUN_007fc560
// Address: 007fc560


void FUN_007fc560(void)

{
  undefined4 *puVar1;
  
  if ((DAT_00a8fd9d == '\0') && (DAT_00a8fd9c == '\0')) {
    return;
  }
  if (((DAT_00a8fdbc != 0) && ((int)DAT_00a8fdc0 - DAT_00a8fdbc >> 2 != 0)) &&
     (puVar1 = (undefined4 *)(DAT_00a8fdbc + 4), puVar1 != DAT_00a8fdc0)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x3c))(0);
      puVar1 = puVar1 + 1;
    } while (puVar1 != DAT_00a8fdc0);
  }
  DAT_00a8fd9d = 0;
  DAT_00a8fd9c = 0;
  FUN_007fba80();
  return;
}


