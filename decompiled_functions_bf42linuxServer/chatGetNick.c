// Original: chatGetNick
// Cleaned: chatGetNick
// Address: 0x08109AA0


int * chatGetNick(int *param_1)

{
  if (*param_1 == 0) {
    param_1 = (int *)&DAT_08663f96;
  }
  else {
    param_1 = param_1 + 0x59;
  }
  return param_1;
}

