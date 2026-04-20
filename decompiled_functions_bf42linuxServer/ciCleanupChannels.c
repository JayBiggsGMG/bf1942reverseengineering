// Original: ciCleanupChannels
// Cleaned: ciCleanupChannels
// Address: 0x08104210


void ciCleanupChannels(int param_1)

{
  if (*(int *)(param_1 + 0x380) != 0) {
    TableFree(*(int *)(param_1 + 0x380));
  }
  if (*(int *)(param_1 + 900) == 0) {
    return;
  }
  ArrayFree();
  return;
}

