// Original: ServerEnumKeys
// Cleaned: ServerEnumKeys
// Address: 0x08116E30


void ServerEnumKeys(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_1c = param_2;
  local_18 = param_3;
  local_14 = *(undefined4 *)(param_1 + 0x10);
  TableMap(*(undefined4 *)(param_1 + 0xc),KeyMapF,&local_1c);
  return;
}

