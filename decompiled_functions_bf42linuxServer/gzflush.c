// Original: gzflush
// Cleaned: gzflush
// Address: 0x080FDA50


uint gzflush(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = do_flush(param_1,param_2);
  if (uVar1 == 0) {
    fflush(*(FILE **)(param_1 + 0x40));
    uVar1 = (*(uint *)(param_1 + 0x38) == 1) - 1 & *(uint *)(param_1 + 0x38);
  }
  return uVar1;
}

