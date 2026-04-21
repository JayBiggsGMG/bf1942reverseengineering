// Original: SendBroadcastRequest
// Cleaned: SendBroadcastRequest
// Address: 0x08117450


undefined4 SendBroadcastRequest(int param_1,ushort param_2,int param_3,short param_4)

{
  uint uVar1;
  undefined4 uVar2;
  sockaddr local_2c;
  
  local_2c.sa_data[2] = -1;
  local_2c.sa_data[3] = -1;
  local_2c.sa_data[4] = -1;
  local_2c.sa_data[5] = -1;
  local_2c.sa_family = 2;
  uVar1 = (uint)param_2;
  if ((int)uVar1 <= param_3) {
    do {
      local_2c.sa_data._0_2_ = param_2 >> 8 | param_2 << 8;
      sendto(*(int *)(param_1 + 0x88),"\\status\\",8,0,&local_2c,0x10);
      param_2 = param_2 + param_4;
      uVar1 = (uint)param_2;
    } while ((int)uVar1 <= param_3);
  }
  ServerListModeChange(param_1,2,uVar1,uVar1);
  uVar2 = current_time();
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  return 0;
}

