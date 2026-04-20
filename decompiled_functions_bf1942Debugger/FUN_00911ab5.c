/*
 * Program: BF1942_r.exe
 * Function: FUN_00911ab5
 * Entry: 00911ab5
 * Naming: address-based
 */


void FUN_00911ab5(void)

{
  undefined4 *puVar1;
  
  if ((DAT_00d3b045 == '\0') && (DAT_00d3b044 == '\0')) {
    return;
  }
  if (((DAT_00d3b064 != 0) && ((int)DAT_00d3b068 - DAT_00d3b064 >> 2 != 0)) &&
     (puVar1 = (undefined4 *)(DAT_00d3b064 + 4), puVar1 != DAT_00d3b068)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x3c))(0);
      puVar1 = puVar1 + 1;
    } while (puVar1 != DAT_00d3b068);
  }
  DAT_00d3b045 = 0;
  DAT_00d3b044 = 0;
  FUN_009103d0();
  return;
}


