// Original: ciClearAllUsersChannelMap
// Cleaned: ciClearAllUsersChannelMap
// Address: 0x08104FC0


void ciClearAllUsersChannelMap(int param_1,undefined4 param_2)

{
  int local_18;
  undefined4 local_14;
  int local_10;
  
  local_14 = param_2;
  local_10 = param_1;
  TableMapSafe(*(undefined4 *)(param_1 + 0xb0),ciClearAllUsersUsersMap,&local_14);
  if (*(int *)(param_1 + 0xa0) != 0) {
    local_18 = param_1;
    ciAddCallback_(param_2,0xc,*(int *)(param_1 + 0xa0),&local_18,*(undefined4 *)(param_1 + 0xac),0,
                   param_1,4);
  }
  return;
}

