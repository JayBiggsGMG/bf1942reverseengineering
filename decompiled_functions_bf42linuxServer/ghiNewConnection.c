// Original: ghiNewConnection
// Cleaned: ghiNewConnection
// Address: 0x080F7E00


undefined4 * ghiNewConnection(void)

{
  undefined4 *__s;
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &stack0xfffffff4;
  ghiLock();
  iVar1 = ghiFindFreeSlot();
  if (iVar1 != -1) {
    __s = *(undefined4 **)(ghiConnections + iVar1 * 4);
    memset(__s,0,0x118);
    *__s = 1;
    __s[1] = iVar1;
    __s[2] = 0;
    __s[3] = 0;
    __s[4] = 0;
    __s[5] = 0;
    __s[6] = 0;
    *(undefined2 *)(__s + 7) = 0;
    __s[8] = 0;
    __s[9] = 0;
    __s[10] = 0;
    __s[0xb] = 0;
    __s[0xc] = 0;
    __s[0xd] = 0;
    __s[0xe] = 0;
    __s[0xf] = 0;
    __s[0x10] = 0xffffffff;
    __s[0x11] = 0;
    __s[0x2a] = 0;
    __s[0x2b] = 0;
    __s[0x2c] = 0;
    __s[0x2d] = 0;
    __s[0x2e] = 0;
    __s[0x2f] = 0;
    __s[0x30] = 0;
    __s[0x31] = 0xffffffff;
    __s[0x32] = 0;
    __s[0x33] = 0;
    __s[0x34] = 0;
    __s[0x3b] = 0;
    __s[0x3d] = 0;
    __s[0x3e] = 0;
    __s[0x3f] = 0;
    iVar1 = ghiInitBuffer();
    if ((iVar1 != 0) && (iVar1 = ghiInitBuffer(), iVar1 != 0)) {
      ghiNumConnections = ghiNumConnections + 1;
      ghiUnlock();
      return __s;
    }
    puVar2 = &stack0xffffffe4;
    ghiFreeConnection();
  }
  *(undefined4 *)(puVar2 + -4) = 0x80f7f9e;
  ghiUnlock();
  return (undefined4 *)0x0;
}

