// Original: ciBufferInit
// Cleaned: ciBufferInit
// Address: 0x0810B070


bool ciBufferInit(undefined4 *param_1)

{
  undefined1 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0x2000;
  puVar1 = malloc(0x2001);
  *param_1 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  return puVar1 != (undefined1 *)0x0;
}

