// Original: _lzo1b_get_compress_func
// Cleaned: compress::func
// Address: 0x080E7F80


undefined4 _lzo1b_get_compress_func(int param_1)

{
  if (8 < param_1 - 1U) {
    if (param_1 != -1) {
      return 0;
    }
    param_1 = 1;
  }
  return *(undefined4 *)(&_lzo1b_99_compress_func)[param_1];
}

