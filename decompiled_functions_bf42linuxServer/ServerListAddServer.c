// Original: ServerListAddServer
// Cleaned: ServerListAddServer
// Address: 0x081176D0


undefined4 ServerListAddServer(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = ServerNew(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x94));
    ArrayAppend(*(undefined4 *)(param_1 + 4),&stack0xfffffff4);
  }
  return uVar1;
}

