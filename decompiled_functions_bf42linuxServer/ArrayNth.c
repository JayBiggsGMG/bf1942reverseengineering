// Original: ArrayNth
// Cleaned: ArrayNth
// Address: 0x08112A30


int ArrayNth(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) * param_2 + *(int *)(param_1 + 0x14);
}

