/*
 * Program: BF1942_r.exe
 * Function: FUN_009119ff
 * Entry: 009119ff
 * Naming: address-based
 */


void FUN_009119ff(void)

{
  undefined4 *puVar1;
  
  if (DAT_00d3b044 != '\0') {
    return;
  }
  if (((DAT_00d3b064 != 0) && ((int)DAT_00d3b068 - DAT_00d3b064 >> 2 != 0)) &&
     (puVar1 = (undefined4 *)(DAT_00d3b064 + 4), puVar1 != DAT_00d3b068)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x3c))(2);
      puVar1 = puVar1 + 1;
    } while (puVar1 != DAT_00d3b068);
  }
  DAT_00d3b044 = 1;
  DAT_00d3b045 = 0;
  FUN_009103d0();
  return;
}


