// Original: gzeof
// Cleaned: gzeof
// Address: 0x080FDCE0


undefined4 gzeof(int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x5c) != 'r')) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x3c);
  }
  return uVar1;
}

