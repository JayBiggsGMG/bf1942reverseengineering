// Original: lzo1c_compress
// Cleaned: lzo1c::compress
// Address: 0x080EC730


undefined4 lzo1c_compress(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000018;
  
  iVar1 = _lzo1c_get_compress_func(in_stack_00000018);
  if (iVar1 != 0) {
    uVar2 = _lzo1c_do_compress();
    return uVar2;
  }
  return 0xffffffff;
}

