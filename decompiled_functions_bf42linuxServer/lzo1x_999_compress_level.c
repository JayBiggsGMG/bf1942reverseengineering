// Original: lzo1x_999_compress_level
// Cleaned: compress::level
// Address: 0x080F0140


void __regparm1
lzo1x_999_compress_level
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,int param_10)

{
  int iVar1;
  
  if (param_10 - 1U < 9) {
    iVar1 = (param_10 - 1U) * 0x18;
    lzo1x_999_compress_internal
              (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               *(undefined4 *)(c_0 + iVar1),*(undefined4 *)(c_0 + iVar1 + 4),
               *(undefined4 *)(c_0 + iVar1 + 8),0,*(undefined4 *)(c_0 + iVar1 + 0x10),
               *(undefined4 *)(c_0 + iVar1 + 0x14),0xffffffff,0xffffffff,param_1,param_1);
  }
  return;
}

