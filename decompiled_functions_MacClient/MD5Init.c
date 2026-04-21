/*
 * Program: Battlefield 1942
 * Function: _MD5Init
 * Entry: 0026d600
 * Naming: semantic
 */


void _MD5Init(undefined4 *param_1)

{
  param_1[5] = 0;
  param_1[4] = 0;
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  return;
}


