/*
 * Program: Battlefield 1942
 * Function: FUN_007aa9d0
 * Entry: 007aa9d0
 * Naming: address-based
 */


ulonglong FUN_007aa9d0(ulonglong param_1,int param_2)

{
  float fVar1;
  
  fVar1 = (float)((double)CONCAT44(0x43300000,
                                   *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10) ^ 0x80000000)
                 - 4503601774854144.0);
  if (fVar1 == 0.0) {
    return param_1;
  }
  return (ulonglong)
         (uint)(int)(((float)((double)CONCAT44(0x43300000,
                                               (int)param_1 - *(int *)(param_2 + 0x10) ^ 0x80000000)
                             - 4503601774854144.0) *
                     (float)((double)CONCAT44(0x43300000,
                                              *(int *)(param_2 + 0x140) - *(uint *)(param_2 + 0x13c)
                                              ^ 0x80000000) - 4503601774854144.0)) / fVar1 +
                    (float)((double)CONCAT44(0x43300000,*(uint *)(param_2 + 0x13c) ^ 0x80000000) -
                           4503601774854144.0));
}


