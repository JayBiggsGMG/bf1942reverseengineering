/*
 * Program: Battlefield 1942
 * Function: ___lzo_align_gap
 * Entry: 0038ffc0
 * Naming: semantic
 */


ulonglong ___lzo_align_gap(undefined8 param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if ((param_2 & 0xffffffff) == 0) {
    ___msl_assertion_failed("size > 0","lzo_ptr.c",s___lzo_align_gap_00925840,0x3a);
  }
  lVar1 = ___lzo_ptr_linear(param_1);
  uVar2 = (longlong)(int)param_2 *
          (longlong)(int)((lVar1 + (param_2 - 1) & 0xffffffff) / (param_2 & 0xffffffff)) - lVar1;
  if ((longlong)uVar2 < 0) {
    ___msl_assertion_failed("(long)n >= 0","lzo_ptr.c",s___lzo_align_gap_00925840,0x45);
  }
  if ((param_2 - 1 & 0xffffffff) < (uVar2 & 0xffffffff)) {
    ___msl_assertion_failed("n <= s","lzo_ptr.c",s___lzo_align_gap_00925840,0x46);
  }
  return uVar2;
}


