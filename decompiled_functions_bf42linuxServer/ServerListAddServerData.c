// Original: ServerListAddServerData
// Cleaned: ServerListAddServerData
// Address: 0x08117680


undefined4
ServerListAddServerData
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 local_c;
  
  local_c = ServerNewData(param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 0x94));
  ArrayAppend(*(undefined4 *)(param_1 + 4),&local_c);
  return local_c;
}

