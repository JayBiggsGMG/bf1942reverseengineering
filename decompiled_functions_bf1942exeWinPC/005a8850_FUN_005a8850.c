// Function: FUN_005a8850
// Address: 005a8850


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005a8850(undefined4 param_1,uint param_2)

{
  return ((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
          (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)_DAT_008c4fb4) /
         (-(float10)(longlong)(((ulonglong)DAT_009ab5f4 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(DAT_009ab5f4,DAT_009ab5f0) & 0x7fffffffffffffff));
}


