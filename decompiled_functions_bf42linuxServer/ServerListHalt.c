// Original: ServerListHalt
// Cleaned: ServerListHalt
// Address: 0x081186E0


undefined4 ServerListHalt(int *param_1)

{
  if (*param_1 != 0) {
    param_1[0x1d] = 1;
  }
  return 0;
}

