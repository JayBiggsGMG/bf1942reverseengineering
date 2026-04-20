/*
 * Program: Battlefield 1942
 * Function: _strtok
 * Entry: 0079b6cc
 * Naming: semantic
 */


char * _strtok(char *param_1,char *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte local_20 [32];
  
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_20[3] = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_20[6] = 0;
  local_20[7] = 0;
  local_20[8] = 0;
  local_20[9] = 0;
  local_20[10] = 0;
  local_20[0xb] = 0;
  local_20[0xc] = 0;
  local_20[0xd] = 0;
  local_20[0xe] = 0;
  local_20[0xf] = 0;
  local_20[0x10] = 0;
  local_20[0x11] = 0;
  local_20[0x12] = 0;
  local_20[0x13] = 0;
  local_20[0x14] = 0;
  local_20[0x15] = 0;
  local_20[0x16] = 0;
  local_20[0x17] = 0;
  local_20[0x18] = 0;
  local_20[0x19] = 0;
  local_20[0x1a] = 0;
  local_20[0x1b] = 0;
  local_20[0x1c] = 0;
  local_20[0x1d] = 0;
  local_20[0x1e] = 0;
  local_20[0x1f] = 0;
  if (param_1 != (char *)0x0) {
    PTR_s__00950a28 = param_1;
  }
  pbVar3 = (byte *)(param_2 + -1);
  while( true ) {
    pbVar3 = pbVar3 + 1;
    bVar2 = *pbVar3;
    if (bVar2 == 0) break;
    local_20[bVar2 >> 3] = local_20[bVar2 >> 3] | (byte)(1 << (bVar2 & 7));
  }
  pbVar3 = PTR_s__00950a28 + -1;
  do {
    pbVar3 = pbVar3 + 1;
    bVar2 = *pbVar3;
    if (bVar2 == 0) break;
  } while ((1 << (bVar2 & 7) & 0xffU & (uint)local_20[bVar2 >> 3]) != 0);
  pbVar1 = pbVar3;
  if (bVar2 == 0) {
    pbVar3 = (byte *)0x0;
    PTR_s__00950a28 = PTR_s__00950a24;
  }
  else {
    do {
      pbVar4 = pbVar1;
      pbVar1 = pbVar4 + 1;
      bVar2 = *pbVar1;
      if (bVar2 == 0) break;
    } while ((1 << (bVar2 & 7) & 0xffU & (uint)local_20[bVar2 >> 3]) == 0);
    if (bVar2 == 0) {
      PTR_s__00950a28 = PTR_s__00950a24;
    }
    else {
      PTR_s__00950a28 = pbVar4 + 2;
      *pbVar1 = 0;
    }
  }
  return (char *)pbVar3;
}


