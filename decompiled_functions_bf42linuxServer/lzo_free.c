// Original: lzo_free
// Cleaned: lzo::free
// Address: 0x080E1C50


void lzo_free(void *param_1)

{
  if (param_1 != (void *)0x0) {
    free(param_1);
    return;
  }
  return;
}

