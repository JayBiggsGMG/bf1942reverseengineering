/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5f1b
 * Entry: 006b5f1b
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_006b5f1b(undefined4 param_1,float param_2,undefined4 param_3)

{
  if ((_DAT_00c747cc & 1) == 0) {
    _DAT_00c747cc = _DAT_00c747cc | 1;
    _DAT_00c747c0 = 0;
    _DAT_00c747c4 = 0.0;
    _DAT_00c747c8 = 0;
  }
  if ((_DAT_00c747cc & 2) == 0) {
    _DAT_00c747cc = _DAT_00c747cc | 2;
    _DAT_00c747b4 = 0;
    _DAT_00c747b8 = 0xc59c4000;
    _DAT_00c747bc = 0;
  }
  param_2 = param_2 + 100.0;
  FUN_006b5a0a(&param_1,&DAT_00c747b4,&DAT_00c747c0);
  return (float10)_DAT_00c747c4;
}


