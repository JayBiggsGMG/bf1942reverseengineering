/*
 * Program: Battlefield 1942
 * Function: NvStripifier::IsDegenerate
 * Entry: 00368bc4
 * Naming: semantic
 */


/* NvStripifier::IsDegenerate(NvFaceInfo const*) */

ulonglong NvStripifier::IsDegenerate(NvFaceInfo *param_1)

{
  if (*(int *)param_1 == *(int *)(param_1 + 4)) {
    return 1;
  }
  if (*(int *)param_1 == *(int *)(param_1 + 8)) {
    return 1;
  }
  return (ulonglong)(LZCOUNT(*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) << 0x20) >> 0x25;
}


