// Original: ciSocketDisconnect
// Cleaned: ciSocketDisconnect
// Address: 0x0810B2D0


void ciSocketDisconnect(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != -1) {
    shutdown(*param_1,2);
    close(*param_1);
  }
  param_1[1] = 2;
  ciBufferFree(param_1 + 0x42);
  ciBufferFree(param_1 + 0x45);
  free((void *)param_1[0x48]);
  free((void *)param_1[0x49]);
  free((void *)param_1[0x4a]);
  free((void *)param_1[0x4b]);
  iVar2 = 0;
  free((void *)param_1[0x4c]);
  free((void *)param_1[0x4d]);
  free((void *)param_1[0x4e]);
  free((void *)param_1[0x4f]);
  if (0 < param_1[0x51]) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      free(*(void **)(param_1[0x50] + iVar1));
    } while (iVar2 < param_1[0x51]);
  }
  free((void *)param_1[0x50]);
  return;
}

