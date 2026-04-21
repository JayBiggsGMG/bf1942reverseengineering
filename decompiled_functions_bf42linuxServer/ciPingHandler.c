// Original: ciPingHandler
// Cleaned: ciPingHandler
// Address: 0x08106B40


void ciPingHandler(int param_1,int param_2)

{
  ciSocketSendf(param_1 + 0x1c,"PONG %s",*(undefined4 *)(param_2 + 0x1c));
  return;
}

