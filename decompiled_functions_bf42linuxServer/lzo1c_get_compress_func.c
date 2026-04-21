// Original: _lzo1c_get_compress_func
// Cleaned: compress::func
// Address: 0x080EC700


undefined4 _lzo1c_get_compress_func(int param_1)

{
  if (8 < param_1 - 1U) {
    if (param_1 != -1) {
      return 0;
    }
    param_1 = 1;
  }
  return **(undefined4 **)(&DAT_0866f47c + param_1 * 4);
}

