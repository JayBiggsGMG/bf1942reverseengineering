/*
 * Program: Battlefield 1942
 * Function: NvStripifier::IsDegenerate
 * Entry: 00368c00
 * Naming: semantic
 */


/* NvStripifier::IsDegenerate(unsigned short, unsigned short, unsigned short) */

ulonglong __thiscall
NvStripifier::IsDegenerate(NvStripifier *this,ushort param_1,ushort param_2,ushort param_3)

{
  if (param_1 == param_2) {
    return 1;
  }
  if (param_1 == param_3) {
    return 1;
  }
  return (ulonglong)(LZCOUNT((int)(short)param_3 - (int)(short)param_2) << 0x20) >> 0x25;
}


