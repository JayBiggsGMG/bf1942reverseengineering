// Original: ServerGetPing
// Cleaned: ServerGetPing
// Address: 0x08116B20


int ServerGetPing(int param_1)

{
  return (int)*(short *)(param_1 + 6);
}

