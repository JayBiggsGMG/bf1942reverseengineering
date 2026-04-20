// Original: ciChannelTableElementFreeFn
// Cleaned: ciChannelTableElementFreeFn
// Address: 0x08104120


void ciChannelTableElementFreeFn(int param_1)

{
  free(*(void **)(param_1 + 0xd4));
  if (*(int *)(param_1 + 0xb0) == 0) {
    return;
  }
  TableFree();
  return;
}

