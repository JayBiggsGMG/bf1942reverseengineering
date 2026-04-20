// Original: ServerListInsertServer
// Cleaned: ServerListInsertServer
// Address: 0x08117720


undefined4
ServerListInsertServer
          (int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 local_c;
  
  local_c = ServerNew(param_2,param_3,param_5,*(undefined4 *)(param_1 + 0x94));
  ArrayInsertAt(*(undefined4 *)(param_1 + 4),&local_c,param_4);
  return local_c;
}

