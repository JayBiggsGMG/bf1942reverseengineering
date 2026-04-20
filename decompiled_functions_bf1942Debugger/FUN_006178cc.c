/*
 * Program: BF1942_r.exe
 * Function: FUN_006178cc
 * Entry: 006178cc
 * Naming: address-based
 */


float10 FUN_006178cc(undefined4 param_1,uint param_2)

{
  return ((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
          (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)1000.0) /
         (-(float10)(longlong)(((ulonglong)DAT_00c54364 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(DAT_00c54364,DAT_00c54360) & 0x7fffffffffffffff));
}


