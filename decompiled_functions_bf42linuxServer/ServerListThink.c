// Original: ServerListThink
// Cleaned: ServerListThink
// Address: 0x08118690


undefined4 ServerListThink(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 5;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 == 1) {
      uVar2 = ServerListReadList();
      return uVar2;
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 2) {
        uVar2 = ServerListLANList();
        return uVar2;
      }
      if (iVar1 == 3) {
        uVar2 = ServerListQueryLoop();
        return uVar2;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

