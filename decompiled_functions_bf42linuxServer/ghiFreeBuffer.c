// Original: ghiFreeBuffer
// Cleaned: ghiFreeBuffer
// Address: 0x080F75C0


void ghiFreeBuffer(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) && ((void *)param_1[1] != (void *)0x0)) {
    if (param_1[7] == 0) {
      free((void *)param_1[1]);
    }
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
  }
  return;
}

