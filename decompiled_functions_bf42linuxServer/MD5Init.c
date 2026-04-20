// Original: MD5Init
// Cleaned: MD5Init
// Address: 0x080E1A10


/* MD5Init(MD5_CTX*, unsigned long) */

void MD5Init(MD5_CTX *param_1,ulong param_2)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)param_1 = 0;
  *(ulong *)(param_1 + 8) = param_2 * 0xb + 0x67452301;
  *(ulong *)(param_1 + 0x10) = param_2 * 0x25 + -0x67452302;
  *(ulong *)(param_1 + 0xc) = param_2 * 0x47 + -0x10325477;
  *(ulong *)(param_1 + 0x14) = param_2 * 0x61 + 0x10325476;
  return;
}

