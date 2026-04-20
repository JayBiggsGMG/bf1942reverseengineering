/*
 * Program: Battlefield 1942
 * Function: _GlobalMemoryStatus
 * Entry: 00023b30
 * Naming: semantic
 */


void _GlobalMemoryStatus(undefined4 *param_1)

{
  int local_20;
  int local_1c [7];
  
  if (param_1 != (undefined4 *)0x0) {
    local_20 = 0;
    local_1c[0] = 0;
    _Gestalt(0x72616d20,&local_20);
    _Gestalt(0x6c72616d,local_1c);
    *param_1 = 0x20;
    param_1[1] = 0x32;
    param_1[2] = local_20;
    param_1[3] = local_20 >> 1;
    param_1[4] = local_1c[0];
    param_1[5] = local_1c[0] >> 1;
    param_1[6] = local_1c[0];
    param_1[7] = local_1c[0] >> 1;
  }
  return;
}


