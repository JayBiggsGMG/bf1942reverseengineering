/*
 * Program: Battlefield 1942
 * Function: _SBIsNullServer
 * Entry: 00270430
 * Naming: semantic
 */


ulonglong _SBIsNullServer(int param_1)

{
  return (ulonglong)(LZCOUNT(_SBNullServer - param_1) << 0x20) >> 0x25;
}


