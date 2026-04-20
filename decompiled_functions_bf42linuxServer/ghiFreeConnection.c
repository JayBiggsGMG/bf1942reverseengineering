// Original: ghiFreeConnection
// Cleaned: ghiFreeConnection
// Address: 0x080F7FB0


undefined4 ghiFreeConnection(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_ECX;
  
  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    uVar1 = 0;
    if ((-1 < param_1[1]) && (param_1[1] < ghiConnectionsLen)) {
      ghiLock(in_ECX);
      free((void *)param_1[4]);
      free((void *)param_1[5]);
      free((void *)param_1[8]);
      free((void *)param_1[9]);
      free((void *)param_1[0x32]);
      if ((FILE *)param_1[10] != (FILE *)0x0) {
        fclose((FILE *)param_1[10]);
      }
      if (param_1[0x10] != -1) {
        shutdown(param_1[0x10],2);
        close(param_1[0x10]);
      }
      ghiFreeBuffer(param_1 + 0x12);
      ghiFreeBuffer(param_1 + 0x1a);
      ghiFreeBuffer(param_1 + 0x22);
      if (param_1[0x40] != 0) {
        ghiPostCleanupState(param_1);
      }
      if (param_1[0x3f] != 0) {
        iVar2 = ghiIsPostAutoFree(param_1[0x3f]);
        if (iVar2 != 0) {
          ghiFreePost(param_1[0x3f]);
          param_1[0x3f] = 0;
        }
      }
      *param_1 = 0;
      ghiNumConnections = ghiNumConnections + -1;
      ghiUnlock();
      uVar1 = 1;
    }
  }
  return uVar1;
}

