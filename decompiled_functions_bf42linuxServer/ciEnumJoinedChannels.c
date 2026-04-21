// Original: ciEnumJoinedChannels
// Cleaned: ciEnumJoinedChannels
// Address: 0x08104D80


void ciEnumJoinedChannels(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_ECX;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*param_1 != 0) {
    local_18 = param_2;
    local_10 = 0;
    local_14 = param_3;
    local_1c = param_1;
    TableMap(param_1[0xe0],ciEnumJoinedChannelsMap,&local_1c,in_ECX);
  }
  return;
}

