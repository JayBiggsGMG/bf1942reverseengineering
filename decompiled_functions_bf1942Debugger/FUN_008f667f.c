/*
 * Program: BF1942_r.exe
 * Function: FUN_008f667f
 * Entry: 008f667f
 * Naming: address-based
 */


undefined2 FUN_008f667f(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined2 uVar1;
  int in_ECX;
  
  uVar1 = FUN_008ffc1d(param_1,param_2,param_3,param_4);
  if ((char)uVar1 != '\0') {
    param_4 = param_4 + *(float *)(in_ECX + 0x1c);
    *(float *)(in_ECX + 0x1c) = param_4;
    if (param_4 >= 0.4) {
      *(undefined4 *)(in_ECX + 0x1c) = 0xbecccccd;
    }
    uVar1 = CONCAT11(param_4 < 0.4 | (byte)((ushort)((ushort)NAN(param_4) << 10) >> 8) |
                     (byte)((ushort)((ushort)(param_4 == 0.4) << 0xe) >> 8),1);
  }
  return uVar1;
}


