// Function: FUN_00617a70
// Address: 00617a70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00617a70(undefined4 param_1,float param_2,undefined4 param_3)

{
  if ((DAT_009c96dc & 1) == 0) {
    DAT_009c96dc = DAT_009c96dc | 1;
    _DAT_009c96d0 = 0;
    _DAT_009c96d4 = 0.0;
    _DAT_009c96d8 = 0;
  }
  if ((DAT_009c96dc & 2) == 0) {
    DAT_009c96dc = DAT_009c96dc | 2;
    _DAT_009c96c4 = 0;
    _DAT_009c96c8 = 0xc59c4000;
    _DAT_009c96cc = 0;
  }
  param_2 = param_2 + _DAT_008c3e80;
  FUN_00617700(&param_1,&DAT_009c96c4,&DAT_009c96d0);
  return (float10)_DAT_009c96d4;
}


