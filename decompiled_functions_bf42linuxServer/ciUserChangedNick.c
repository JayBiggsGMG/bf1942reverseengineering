// Original: ciUserChangedNick
// Cleaned: ciUserChangedNick
// Address: 0x08104B50


void ciUserChangedNick(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_2;
  local_1c = param_1;
  local_14 = param_3;
  TableMap(*(undefined4 *)(param_1 + 0x380),ciUserChangeNickMap,&local_1c);
  return;
}

