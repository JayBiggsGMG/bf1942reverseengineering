// Original: ghiPostStateInit
// Cleaned: ghiPostStateInit
// Address: 0x080F95D0


undefined4 ghiPostStateInit(int *param_1)

{
  FILE *__stream;
  int iVar1;
  long lVar2;
  
  param_1[1] = -1;
  iVar1 = *(int *)*param_1;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      __stream = fopen((char *)((int *)*param_1)[2],"rb");
      param_1[2] = (int)__stream;
      if (__stream == (FILE *)0x0) {
        return 0;
      }
      iVar1 = fseek(__stream,0,2);
      if (iVar1 != 0) {
        return 0;
      }
      lVar2 = ftell((FILE *)param_1[2]);
      param_1[3] = lVar2;
      if (lVar2 == -1) {
        return 0;
      }
      rewind((FILE *)param_1[2]);
    }
    else if (iVar1 != 2) {
      return 0;
    }
  }
  return 1;
}

