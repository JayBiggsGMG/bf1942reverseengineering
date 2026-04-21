// Original: lzo1b_compress
// Cleaned: lzo1b::compress
// Address: 0x080E7FB0


undefined4 lzo1b_compress(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000018;
  
  iVar1 = _lzo1b_get_compress_func(in_stack_00000018);
  if (iVar1 != 0) {
    uVar2 = _lzo1b_do_compress();
    return uVar2;
  }
  return 0xffffffff;
}

