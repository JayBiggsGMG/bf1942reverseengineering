/*
 * Program: Battlefield 1942
 * Function: NvStripifier::IsCW
 * Entry: 003685b8
 * Naming: semantic
 */


/* NvStripifier::IsCW(NvFaceInfo*, int, int) */

ulonglong __thiscall
NvStripifier::IsCW(NvStripifier *this,NvFaceInfo *param_1,int param_2,int param_3)

{
  if (*(int *)param_1 == param_2) {
    return (ulonglong)(LZCOUNT(param_3 - *(int *)(param_1 + 4)) << 0x20) >> 0x25;
  }
  if (*(int *)(param_1 + 4) == param_2) {
    return (ulonglong)(LZCOUNT(param_3 - *(int *)(param_1 + 8)) << 0x20) >> 0x25;
  }
  return (ulonglong)(LZCOUNT(param_3 - *(int *)param_1) << 0x20) >> 0x25;
}


