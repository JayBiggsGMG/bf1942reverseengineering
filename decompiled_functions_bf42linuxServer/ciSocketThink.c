// Original: ciSocketThink
// Cleaned: ciSocketThink
// Address: 0x0810B6A0


void ciSocketThink(int param_1)

{
  if (*(int *)(param_1 + 4) != 2) {
    ciSocketThinkSend(param_1);
    ciSocketThinkRecv();
    return;
  }
  return;
}

