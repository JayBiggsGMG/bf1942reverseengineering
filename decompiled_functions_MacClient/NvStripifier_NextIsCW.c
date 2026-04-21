/*
 * Program: Battlefield 1942
 * Function: NvStripifier::NextIsCW
 * Entry: 0036859c
 * Naming: semantic
 */


/* NvStripifier::NextIsCW(int) */

ulonglong __thiscall NvStripifier::NextIsCW(NvStripifier *this,int param_1)

{
  return (ulonglong)(LZCOUNT((param_1 & 1U ^ -(param_1 >> 0x1f)) + (param_1 >> 0x1f)) << 0x20) >>
         0x25;
}


