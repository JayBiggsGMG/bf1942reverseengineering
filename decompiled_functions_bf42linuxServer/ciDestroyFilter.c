// Original: ciDestroyFilter
// Cleaned: ciDestroyFilter
// Address: 0x08105290


void ciDestroyFilter(void *param_1)

{
  free(*(void **)((int)param_1 + 0x1c));
  free(*(void **)((int)param_1 + 8));
  free(*(void **)((int)param_1 + 0xc));
  free(param_1);
  return;
}

