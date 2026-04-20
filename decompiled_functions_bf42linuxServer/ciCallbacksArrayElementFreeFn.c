// Original: ciCallbacksArrayElementFreeFn
// Cleaned: ciCallbacksArrayElementFreeFn
// Address: 0x08102B10


void ciCallbacksArrayElementFreeFn(int param_1)

{
  free(*(void **)(param_1 + 0x14));
  return;
}

