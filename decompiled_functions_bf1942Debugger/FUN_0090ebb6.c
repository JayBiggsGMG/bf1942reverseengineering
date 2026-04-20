/*
 * Program: BF1942_r.exe
 * Function: FUN_0090ebb6
 * Entry: 0090ebb6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090ebb6(void)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  if (DAT_00d3afa0 != (int *)0x0) {
    local_18 = (float)_DAT_00d3af94;
    local_14 = (float)_DAT_00d3af88;
    local_20 = (float)DAT_00d3af98;
    local_8 = DAT_00d3af90 + DAT_00d3af8c + _DAT_00d3af88;
    local_1c = (float)DAT_00d3af8c;
    local_28 = (float)DAT_00d3af9c;
    local_24 = (float)DAT_00d3af90;
    local_10 = (float)(DAT_00d3af9c + DAT_00d3af98 + _DAT_00d3af94);
    local_c = (float)local_8;
    (**(code **)*DAT_00d3afa0)(&local_10);
    (**(code **)*DAT_00d3afa4)(&local_18);
    (**(code **)*DAT_00d3afa8)(&local_20);
    (**(code **)*DAT_00d3afac)(&local_28);
    (**(code **)(*DAT_00d3afa0 + 0x1c))();
    (**(code **)(*DAT_00d3afa4 + 0x1c))();
    (**(code **)(*DAT_00d3afa8 + 0x1c))();
    (**(code **)(*DAT_00d3afac + 0x1c))();
    FUN_0090ea84();
  }
  return;
}


