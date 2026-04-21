// Original: chatSetUserMode
// Cleaned: chatSetUserMode
// Address: 0x0810A7D0


void chatSetUserMode(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  if (*param_1 != 0) {
    ciSocketSendf(param_1 + 7,"MODE %s %co %s",param_2,((param_4 & 2) == 0) * '\x02' + '+',param_3);
    ciSocketSendf(param_1 + 7,"MODE %s %cv %s",param_2,((param_4 & 1) == 0) * '\x02' + '+',param_3);
  }
  return;
}

